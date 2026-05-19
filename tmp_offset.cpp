#include <cstddef>
#include "Entity/Ped/Ped.h"
#include <cstdio>
int main(){
  printf("m_vecAnimMovingShift %zu\n", offsetof(CPed, m_vecAnimMovingShift));
  printf("m_fCurrentRotation %zu\n", offsetof(CPed, m_fCurrentRotation));
  printf("m_fAimingRotation %zu\n", offsetof(CPed, m_fAimingRotation));
  printf("m_fHeadingChangeRate %zu\n", offsetof(CPed, m_fHeadingChangeRate));
  printf("m_fMoveAnim %zu\n", offsetof(CPed, m_fMoveAnim));
  printf("field_56C %zu\n", offsetof(CPed, field_56C));
  printf("field_578 %zu\n", offsetof(CPed, field_578));
  printf("m_standingOnEntity %zu\n", offsetof(CPed, m_standingOnEntity));
  printf("m_nMoveState %zu\n", offsetof(CPed, m_nMoveState));
  printf("m_nPedState %zu\n", offsetof(CPed, m_nPedState));
  printf("field_53C %zu\n", offsetof(CPed, field_53C));
  return 0;
}
