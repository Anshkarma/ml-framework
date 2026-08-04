#include<omp.h>
#include<ml_exception.h>
#include<string.h>
#include<matrix_math.h>

void matrix_math::add(double *target, const double *left, const double *right, const size_t sz)
{
uint64_t i;
#pragma omp parralle for
for(i=0;i<sz;++i) target[i]=left[i]+right[i];
}

void matrix_math::subtract(doule *target, const double *left, const double * right, const size_t sz)
{
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left[i]+right[i];
}

void matrix_math::multiply(doule *target, const double *left,const uint64_t left_rows, const uint64_t left_columns,  const double * right,const uint64_t right_rows,const uint64_t right_columns)
{
if(left_columns!=right_rows)
{
throw new ml_exception("Invalid dimension");
}
uint64_t i,j,k;
memset(target,0.0,sizeof(double)*(left_rows*right_columns));
#pragma omp parallel for private(j,k)
for(i=0;i<left_rows;++i)
{
for(j=0;j<left_columns;++j)
{
for(k=0;k<right_columns;++k)
{
//<checking the dependency variable> target[left_row][right_columns]+=left[left_row][left_columns]*right[left_columns][right_columns];
//target[i][k]+=left[i][j]*right[j][k];
target[i*right_columns+k]+=left[i*left_columns+j]*right[j*right_columns+k];
}
}
}
}


void matrix_math::add(double *target, const double * left, const double right, const uint64_t left_rows, const uint64_t left_columns)
{
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left[i]+right;
}

void matrix_math::subtract(double *target, const double * left, const double right, const uint64_t left_rows, const uint64_t left_columns)
{
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left[i]-right;
}

void matrix_math::multiply(double *target, const double * left, const double right, const uint64_t left_rows, const uint64_t left_columns)
{
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left[i]*right;
}

void matrix_math::divide(double *target, const double *left, const double right, const size_t sz)
{
if(right==0.0)
{
throw new ml_exception ("cannot divide by zero");
}
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left[i]/right;
}




void matrix_math::add(double *target, const double left, const double * right, const uint64_t left_rows, const uint64_t left_columns)
{
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left+right[i];
}

void matrix_math::subtract(double *target, const double  left, const double *right, const uint64_t left_rows, const uint64_t left_columns)
{
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left-right[i];
}

void matrix_math::multiply(double *target, const double left, const double *right, const uint64_t left_rows, const uint64_t left_columns)
{
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left*right[i];
}

void matrix_math::divide(double *target, const double left, const double * right, const size_t sz)
{
if(right==0.0)
{
throw new ml_exception ("cannot divide by zero");
}
auto sz=left_columns*left_rows;
uint64_t i;
#pragma omp parallel for
for(i=0;i<sz;++i) target[i]=left/right[i];
}


