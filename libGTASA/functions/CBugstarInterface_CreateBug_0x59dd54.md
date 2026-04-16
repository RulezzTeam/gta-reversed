# Function: `CreateBug`

> **Qualified Name:** `CBugstarInterface::CreateBug`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59dd54` |
| **Signature** | `void CreateBug(CBugstarInterface * this, float x, float y, float z, char * grid, char * owner, void * screen, uint screen_size)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 436 |
| **Body Range** | `0x59dd54` .. `0x59e423` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:248
DWARF DIE: 94420b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateBug(CBugstarInterface * this, float x, float y, float z, char * grid, char * owner, void * screen, uint screen_size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59dd54
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: void CreateBug(CBugstarInterface * this, float x, float y, float z, char * grid, char * owner, void * screen, uint screen_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: SetPlatform @ 0x59d5bc | CBug
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: BeginField @ 0x59d8f8 | CBug
 * CALLEE: SendMsg @ 0x59db98 | CBugstarInterface
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: CBugstarInterface * | CBugstarInterface
 * TYPE: /DWARF/bugstarinterface.h/CBug
pack()
Structure CBug {
   0   void *   8   m_buff   ""
   8   uint   | /DWARF/bugstarinterface.h/CBug
pack()
Structure CBug {
   0   void *   8   m_buff   ""
   8   uint   4   m_buff_size   ""
}
Length: 16 Alignment: 8
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: int * | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined4 * | undefined4
 */

/* BugstarInterface.cpp:248
   DWARF DIE: 94420b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateBug(CBugstarInterface * this, float x, float y, float z,
   char * grid, char * owner, void * screen, uint screen_size) */

void __thiscall
CBugstarInterface::CreateBug
          (CBugstarInterface *this,float x,float y,float z,char *grid,char *owner,void *screen,
          uint screen_size)

{
  uint uVar1;
  uint uVar2;
  undefined8 *__s;
  long lVar3;
  size_t sVar4;
  undefined4 *__src;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  size_t sVar8;
  int *piVar9;
  uint *__src_00;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  CBug local_d8;
  char acStack_c8 [64];
  long local_88;
  
                    /* Unresolved local var: char[64] tmp@[DW_OP_breg31(sp): +40]
                       Unresolved local var: CBug bug@[???] */
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
                    /* Begin: inline void SetOwner(CBug * this, char * val) */
  sVar4 = strlen(owner);
                    /* Begin: inline void SetField(CBug * this, int id, void * data, uint size)
                       Unresolved local var: int new_size@[???]
                       Unresolved local var: char * tmp@[???] */
  uVar1 = (int)sVar4 + 8;
  __src = operator_new__((long)(int)uVar1);
  *__src = 0;
  __src[1] = (int)sVar4;
  memcpy(__src + 2,owner,sVar4 & 0xffffffff);
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  pvVar5 = operator_new__((ulong)uVar1);
  memcpy(pvVar5,__src,(ulong)uVar1);
  local_d8.m_buff = pvVar5;
  local_d8.m_buff_size = uVar1;
  operator_delete__(__src);
  CBug::SetPlatform(&local_d8,1);
                    /* Begin: inline void SetProduct(CBug * this, char * val)
                       Begin: inline void SetField(CBug * this, int id, void * data, uint size)
                       Unresolved local var: int new_size@[???]
                       Unresolved local var: char * tmp@[???] */
  puVar6 = operator_new__(10);
  uVar2 = local_d8.m_buff_size;
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar11 = (ulong)local_d8.m_buff_size;
  uVar1 = local_d8.m_buff_size + 10;
  *puVar6 = 0x20000000a;
  *(undefined2 *)(puVar6 + 1) = 0x4153;
  pvVar7 = operator_new__((ulong)uVar1);
  pvVar5 = local_d8.m_buff;
  __s = (undefined8 *)((long)pvVar7 + uVar11);
  sVar4 = 0;
  if (uVar2 < 0xfffffff6) {
    sVar4 = uVar1 - uVar11;
  }
  memset(__s,0,sVar4);
  memcpy(pvVar7,pvVar5,uVar11);
  uVar10 = *puVar6;
  *(undefined2 *)(__s + 1) = *(undefined2 *)(puVar6 + 1);
  *__s = uVar10;
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  local_d8.m_buff = pvVar7;
  local_d8.m_buff_size = uVar1;
  operator_delete__(puVar6);
  sprintf(acStack_c8,"%f",(double)x);
  CBug::BeginField(&local_d8,"XCoord","text");
  sVar8 = strlen(acStack_c8);
                    /* Begin: inline void AddCustomFieldData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar11 = (sVar8 & 0xffffffff) + 4;
  piVar9 = operator_new__(uVar11);
  *piVar9 = (int)sVar8;
  memcpy(piVar9 + 1,acStack_c8,sVar8 & 0xffffffff);
  uVar2 = local_d8.m_buff_size;
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar12 = (ulong)local_d8.m_buff_size;
  uVar1 = local_d8.m_buff_size + (int)uVar11;
  uVar11 = (ulong)uVar1;
  pvVar7 = operator_new__(uVar11);
  pvVar5 = local_d8.m_buff;
  sVar4 = 0;
  if (uVar2 < uVar1) {
    sVar4 = uVar11 - uVar12;
  }
  memset((void *)((long)pvVar7 + uVar12),0,sVar4);
  memcpy(pvVar7,pvVar5,uVar12);
  memcpy((void *)((long)pvVar7 + uVar12),piVar9,(ulong)((int)sVar8 + 4));
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  operator_delete__(piVar9);
                    /* Begin: inline void EndCustomFieldData(CBug * this)
                       Unresolved local var: int tmp@[???]
                       Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar2 = uVar1 + 4;
  pvVar5 = operator_new__((ulong)uVar2);
  sVar4 = 0;
  if (uVar1 < 0xfffffffc) {
    sVar4 = uVar2 - uVar11;
  }
  memset((undefined4 *)((long)pvVar5 + uVar11),0,sVar4);
  memcpy(pvVar5,pvVar7,uVar11);
  *(undefined4 *)((long)pvVar5 + uVar11) = 0;
  operator_delete__(pvVar7);
  local_d8.m_buff = pvVar5;
  local_d8.m_buff_size = uVar2;
  sprintf(acStack_c8,"%f",(double)y);
  CBug::BeginField(&local_d8,"YCoord","text");
  sVar8 = strlen(acStack_c8);
                    /* Begin: inline void AddCustomFieldData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar11 = (sVar8 & 0xffffffff) + 4;
  piVar9 = operator_new__(uVar11);
  *piVar9 = (int)sVar8;
  memcpy(piVar9 + 1,acStack_c8,sVar8 & 0xffffffff);
  uVar2 = local_d8.m_buff_size;
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar12 = (ulong)local_d8.m_buff_size;
  uVar1 = local_d8.m_buff_size + (int)uVar11;
  uVar11 = (ulong)uVar1;
  pvVar7 = operator_new__(uVar11);
  pvVar5 = local_d8.m_buff;
  sVar4 = 0;
  if (uVar2 < uVar1) {
    sVar4 = uVar11 - uVar12;
  }
  memset((void *)((long)pvVar7 + uVar12),0,sVar4);
  memcpy(pvVar7,pvVar5,uVar12);
  memcpy((void *)((long)pvVar7 + uVar12),piVar9,(ulong)((int)sVar8 + 4));
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  operator_delete__(piVar9);
                    /* Begin: inline void EndCustomFieldData(CBug * this)
                       Unresolved local var: int tmp@[???]
                       Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar2 = uVar1 + 4;
  pvVar5 = operator_new__((ulong)uVar2);
  sVar4 = 0;
  if (uVar1 < 0xfffffffc) {
    sVar4 = uVar2 - uVar11;
  }
  memset((undefined4 *)((long)pvVar5 + uVar11),0,sVar4);
  memcpy(pvVar5,pvVar7,uVar11);
  *(undefined4 *)((long)pvVar5 + uVar11) = 0;
  operator_delete__(pvVar7);
  local_d8.m_buff = pvVar5;
  local_d8.m_buff_size = uVar2;
  sprintf(acStack_c8,"%f",(double)z);
  CBug::BeginField(&local_d8,"ZCoord","text");
  sVar8 = strlen(acStack_c8);
                    /* Begin: inline void AddCustomFieldData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar11 = (sVar8 & 0xffffffff) + 4;
  piVar9 = operator_new__(uVar11);
  *piVar9 = (int)sVar8;
  memcpy(piVar9 + 1,acStack_c8,sVar8 & 0xffffffff);
  uVar2 = local_d8.m_buff_size;
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar12 = (ulong)local_d8.m_buff_size;
  uVar1 = local_d8.m_buff_size + (int)uVar11;
  uVar11 = (ulong)uVar1;
  pvVar7 = operator_new__(uVar11);
  pvVar5 = local_d8.m_buff;
  sVar4 = 0;
  if (uVar2 < uVar1) {
    sVar4 = uVar11 - uVar12;
  }
  memset((void *)((long)pvVar7 + uVar12),0,sVar4);
  memcpy(pvVar7,pvVar5,uVar12);
  memcpy((void *)((long)pvVar7 + uVar12),piVar9,(ulong)((int)sVar8 + 4));
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  operator_delete__(piVar9);
                    /* Begin: inline void EndCustomFieldData(CBug * this)
                       Unresolved local var: int tmp@[???]
                       Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar2 = uVar1 + 4;
  pvVar5 = operator_new__((ulong)uVar2);
  sVar4 = 0;
  if (uVar1 < 0xfffffffc) {
    sVar4 = uVar2 - uVar11;
  }
  memset((undefined4 *)((long)pvVar5 + uVar11),0,sVar4);
  memcpy(pvVar5,pvVar7,uVar11);
  *(undefined4 *)((long)pvVar5 + uVar11) = 0;
  operator_delete__(pvVar7);
  local_d8.m_buff = pvVar5;
  local_d8.m_buff_size = uVar2;
  CBug::BeginField(&local_d8,"grid","text");
  sVar8 = strlen(grid);
                    /* Begin: inline void AddCustomFieldData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar11 = (sVar8 & 0xffffffff) + 4;
  piVar9 = operator_new__(uVar11);
  *piVar9 = (int)sVar8;
  memcpy(piVar9 + 1,grid,sVar8 & 0xffffffff);
  uVar2 = local_d8.m_buff_size;
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar12 = (ulong)local_d8.m_buff_size;
  uVar1 = local_d8.m_buff_size + (int)uVar11;
  uVar11 = (ulong)uVar1;
  pvVar7 = operator_new__(uVar11);
  pvVar5 = local_d8.m_buff;
  sVar4 = 0;
  if (uVar2 < uVar1) {
    sVar4 = uVar11 - uVar12;
  }
  memset((void *)((long)pvVar7 + uVar12),0,sVar4);
  memcpy(pvVar7,pvVar5,uVar12);
  memcpy((void *)((long)pvVar7 + uVar12),piVar9,(ulong)((int)sVar8 + 4));
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  operator_delete__(piVar9);
                    /* Begin: inline void EndCustomFieldData(CBug * this)
                       Unresolved local var: int tmp@[???]
                       Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar2 = uVar1 + 4;
  pvVar5 = operator_new__((ulong)uVar2);
  sVar4 = 0;
  if (uVar1 < 0xfffffffc) {
    sVar4 = uVar2 - uVar11;
  }
  memset((undefined4 *)((long)pvVar5 + uVar11),0,sVar4);
  memcpy(pvVar5,pvVar7,uVar11);
  *(undefined4 *)((long)pvVar5 + uVar11) = 0;
  operator_delete__(pvVar7);
  local_d8.m_buff = pvVar5;
  local_d8.m_buff_size = uVar2;
  CBug::BeginField(&local_d8,"ScreenShot","image");
                    /* Begin: inline void AddCustomFieldData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar11 = (ulong)screen_size + 4;
  __src_00 = operator_new__(uVar11);
  *__src_00 = screen_size;
  memcpy(__src_00 + 1,screen,(ulong)screen_size);
  uVar2 = local_d8.m_buff_size;
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar12 = (ulong)local_d8.m_buff_size;
  uVar1 = local_d8.m_buff_size + (int)uVar11;
  uVar11 = (ulong)uVar1;
  pvVar7 = operator_new__(uVar11);
  pvVar5 = local_d8.m_buff;
  sVar4 = 0;
  if (uVar2 < uVar1) {
    sVar4 = uVar11 - uVar12;
  }
  memset((void *)((long)pvVar7 + uVar12),0,sVar4);
  memcpy(pvVar7,pvVar5,uVar12);
  memcpy((void *)((long)pvVar7 + uVar12),__src_00,(ulong)(screen_size + 4));
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  operator_delete__(__src_00);
                    /* Begin: inline void EndCustomFieldData(CBug * this)
                       Unresolved local var: int tmp@[???]
                       Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar2 = uVar1 + 4;
  pvVar5 = operator_new__((ulong)uVar2);
  sVar4 = 0;
  if (uVar1 < 0xfffffffc) {
    sVar4 = uVar2 - uVar11;
  }
  memset((undefined4 *)((long)pvVar5 + uVar11),0,sVar4);
  memcpy(pvVar5,pvVar7,uVar11);
  *(undefined4 *)((long)pvVar5 + uVar11) = 0;
  operator_delete__(pvVar7);
  SendMsg(this,0,pvVar5,uVar2);
                    /* Begin: inline void ~CBug(CBug * this)
                       Begin: inline void ClearBugBuffer(CBug * this) */
  operator_delete__(pvVar5);
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59dd7c` | **CALLOTHER** | `(unique, 0x10000318, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x59dd84` | **INT_ADD** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000318, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x59dd84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x59dd84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8)` | Type cast without changing bit representation |
| 4 | `0x59dd90` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x59ddac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 6 | `0x59ddac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x59ddb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x59ddb4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x59ddb4` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x59ddb8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000656, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x59ddb8` | **CAST** | `(unique, 0x10000656, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 12 | `0x59ddbc` | **INT_AND** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 13 | `0x59ddc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x59ddc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x59ddc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x59ddd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x59ddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 18 | `0x59ddd4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x59ddd8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 20 | `0x59ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x59dde0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40d0, 8)` | Direct function call |
| 22 | `0x59dde0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x59ddf0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 24 | `0x59ddf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x59de00` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x59de00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000606, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x59de00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000636, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x59de00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x59de00` | **COPY** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x59de00` | **COPY** | `(unique, 0x10000636, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 31 | `0x59de04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59de0c` | **CALL** | `` | `(ram, 0x59d5bc, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 33 | `0x59de0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x59de0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59de0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x59de14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xa, 8)` | Direct function call |
| 37 | `0x59de14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x59de14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59de14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x59de14` | **COPY** | `(unique, 0x1000053e, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 41 | `0x59de18` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(stack, 0xffffffffffffff30, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x59de28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa, 4)` | Integer addition |
| 43 | `0x59de28` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x59de2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x20000000a, 8)` | Store value to memory address |
| 45 | `0x59de38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x4153, 2)` | Store value to memory address |
| 46 | `0x59de38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x59de38` | **CAST** | `(unique, 0x1000065a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x59de3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40c0, 8)` | Direct function call |
| 49 | `0x59de3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x59de3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59de3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59de3c` | **COPY** | `(unique, 0x1000050e, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 53 | `0x59de48` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8)` | Integer subtraction |
| 54 | `0x59de50` | **INT_ADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (register, 0x40d8, 8)` | Integer addition |
| 55 | `0x59de50` | **CAST** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x59de50` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000066a, 8)` | Type cast without changing bit representation |
| 57 | `0x59de54` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x1000053e, 4), (const, 0xfffffff6, 4)` | Unsigned integer less-than (<) |
| 58 | `0x59de54` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x59de54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x59de54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f6, 8), (unique, 0x100005fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x59de54` | **COPY** | `(unique, 0x100005f6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 62 | `0x59de54` | **COPY** | `(unique, 0x100005fe, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 63 | `0x59de60` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 64 | `0x59de60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x59de60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x59de60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x59de70` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000050e, 8), (...` | Direct function call |
| 68 | `0x59de70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x59de70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x59de70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x59de74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000672, 8)` | Load value from memory address |
| 72 | `0x59de74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x59de74` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 74 | `0x59de78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 75 | `0x59de7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 76 | `0x59de7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x59de7c` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 78 | `0x59de80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 79 | `0x59de84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x59de84` | **CBRANCH** | `` | `(ram, 0x59de90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x59de8c` | **CALL** | `` | `(ram, 0x31de60, 8), (unique, 0x1000050e, 8)` | Direct function call |
| 82 | `0x59de8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x59de8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59de8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59de90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x59de9c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x59de9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000060e, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x59de9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000063a, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x59de9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x59de9c` | **COPY** | `(unique, 0x1000060e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x59de9c` | **COPY** | `(unique, 0x1000063a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 92 | `0x59dea4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 93 | `0x59deac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x59deb0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000041e, 8), (r...` | Direct function call |
| 95 | `0x59deb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x59deb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x59deb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x59deb0` | **COPY** | `(unique, 0x1000041e, 8)` | `(const, 0x859ea9, 8)` | Direct copy/assignment of a value |
| 99 | `0x59dec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x59dec8` | **CALL** | `` | `(ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003ee, 8), (u...` | Direct function call |
| 101 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x59dec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x59dec8` | **COPY** | `(unique, 0x100003be, 8)` | `(const, 0x817716, 8)` | Direct copy/assignment of a value |
| 105 | `0x59dec8` | **COPY** | `(unique, 0x100003ee, 8)` | `(const, 0x84ecc4, 8)` | Direct copy/assignment of a value |
| 106 | `0x59decc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x59ded0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 108 | `0x59ded0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59ded0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x59ded0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x59ded8` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 112 | `0x59dedc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 113 | `0x59dee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x59dee4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x59dee4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x59dee4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x59deec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 118 | `0x59deec` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x59deec` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x59def0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x59def8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 122 | `0x59def8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x59def8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x59def8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x59def8` | **COPY** | `(unique, 0x10000542, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 126 | `0x59defc` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(stack, 0xffffffffffffff30, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x59df00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x40c0, 4)` | Integer addition |
| 128 | `0x59df00` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x59df00` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x59df08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b8, 8)` | Direct function call |
| 131 | `0x59df08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x59df08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x59df08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x59df08` | **COPY** | `(unique, 0x10000516, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 135 | `0x59df14` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x40e0, 8)` | Integer subtraction |
| 136 | `0x59df1c` | **INT_ADD** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (register, 0x40e0, 8)` | Integer addition |
| 137 | `0x59df1c` | **CAST** | `(unique, 0x10000682, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x59df1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000068a, 8)` | Type cast without changing bit representation |
| 139 | `0x59df20` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x10000542, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 140 | `0x59df20` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x59df20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 142 | `0x59df20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e6, 8), (unique, 0x100005ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x59df20` | **COPY** | `(unique, 0x100005e6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 144 | `0x59df20` | **COPY** | `(unique, 0x100005ee, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 145 | `0x59df2c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 146 | `0x59df2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x59df2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x59df2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x59df3c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000516, 8), (...` | Direct function call |
| 150 | `0x59df3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x59df3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x59df3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x59df40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x59df40` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x59df4c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 156 | `0x59df4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x59df4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x59df4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x59df50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x59df50` | **CBRANCH** | `` | `(ram, 0x59df5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x59df58` | **CALL** | `` | `(ram, 0x31de60, 8), (unique, 0x10000516, 8)` | Direct function call |
| 162 | `0x59df58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x59df58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x59df58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x59df5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x59df5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x59df5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x59df60` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x59df60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x59df60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x59df60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x59df64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x59df64` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x59df6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4098, 8)` | Direct function call |
| 175 | `0x59df6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x59df6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x59df6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x59df74` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 179 | `0x59df7c` | **INT_ADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (register, 0x40b8, 8)` | Integer addition |
| 180 | `0x59df7c` | **CAST** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x59df7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000069a, 8)` | Type cast without changing bit representation |
| 182 | `0x59df80` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (const, 0xfffffffc, 4)` | Unsigned integer less-than (<) |
| 183 | `0x59df80` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x59df80` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x59df80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d6, 8), (unique, 0x100005de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x59df80` | **COPY** | `(unique, 0x100005d6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 187 | `0x59df80` | **COPY** | `(unique, 0x100005de, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 188 | `0x59df8c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 189 | `0x59df8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x59df8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x59df8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x59df9c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 193 | `0x59df9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x59df9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x59df9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x59dfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x59dfa8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 198 | `0x59dfa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x59dfa8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x59dfa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x59dfb0` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 202 | `0x59dfb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x59dfc4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000042e, 8), (r...` | Direct function call |
| 204 | `0x59dfc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000616, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x59dfc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000063e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x59dfc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x59dfc4` | **COPY** | `(unique, 0x1000042e, 8)` | `(const, 0x859ea9, 8)` | Direct copy/assignment of a value |
| 208 | `0x59dfc4` | **COPY** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 209 | `0x59dfc4` | **COPY** | `(unique, 0x1000063e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 210 | `0x59dfd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x59dfdc` | **CALL** | `` | `(ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003f6, 8), (u...` | Direct function call |
| 212 | `0x59dfdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x59dfdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x59dfdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x59dfdc` | **COPY** | `(unique, 0x100003c6, 8)` | `(const, 0x817716, 8)` | Direct copy/assignment of a value |
| 216 | `0x59dfdc` | **COPY** | `(unique, 0x100003f6, 8)` | `(const, 0x84eccb, 8)` | Direct copy/assignment of a value |
| 217 | `0x59dfe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x59dfe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 219 | `0x59dfe4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x59dfe4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x59dfe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x59dfec` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 223 | `0x59dff0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 224 | `0x59dff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 225 | `0x59dff8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x59dff8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x59dff8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x59e000` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 229 | `0x59e000` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x59e000` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x59e004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x59e00c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 233 | `0x59e00c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x59e00c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x59e00c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x59e00c` | **COPY** | `(unique, 0x10000546, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 237 | `0x59e010` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(stack, 0xffffffffffffff30, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x59e014` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x40c0, 4)` | Integer addition |
| 239 | `0x59e014` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 240 | `0x59e014` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x59e01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b8, 8)` | Direct function call |
| 242 | `0x59e01c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x59e01c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x59e01c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x59e01c` | **COPY** | `(unique, 0x1000051e, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 246 | `0x59e028` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x40d8, 8)` | Integer subtraction |
| 247 | `0x59e030` | **INT_ADD** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (register, 0x40d8, 8)` | Integer addition |
| 248 | `0x59e030` | **CAST** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 249 | `0x59e030` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 250 | `0x59e034` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x10000546, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 251 | `0x59e034` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x59e034` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 253 | `0x59e034` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005c6, 8), (unique, 0x100005ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x59e034` | **COPY** | `(unique, 0x100005c6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 255 | `0x59e034` | **COPY** | `(unique, 0x100005ce, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 256 | `0x59e040` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 257 | `0x59e040` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x59e040` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x59e040` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x59e050` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000051e, 8), (...` | Direct function call |
| 261 | `0x59e050` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x59e050` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x59e050` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x59e054` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x4, 4)` | Integer addition |
| 265 | `0x59e054` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x59e060` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 267 | `0x59e060` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x59e060` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x59e060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x59e064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x59e064` | **CBRANCH** | `` | `(ram, 0x59e070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x59e06c` | **CALL** | `` | `(ram, 0x31de60, 8), (unique, 0x1000051e, 8)` | Direct function call |
| 273 | `0x59e06c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x59e06c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x59e06c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x59e070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x59e070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x59e070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x59e074` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 280 | `0x59e074` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x59e074` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x59e074` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x59e078` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 284 | `0x59e078` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 285 | `0x59e080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4098, 8)` | Direct function call |
| 286 | `0x59e080` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x59e080` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x59e080` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x59e088` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 290 | `0x59e090` | **INT_ADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (register, 0x40b8, 8)` | Integer addition |
| 291 | `0x59e090` | **CAST** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 292 | `0x59e090` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 293 | `0x59e094` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (const, 0xfffffffc, 4)` | Unsigned integer less-than (<) |
| 294 | `0x59e094` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x59e094` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 296 | `0x59e094` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b6, 8), (unique, 0x100005be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x59e094` | **COPY** | `(unique, 0x100005b6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 298 | `0x59e094` | **COPY** | `(unique, 0x100005be, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 299 | `0x59e0a0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 300 | `0x59e0a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x59e0a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x59e0a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x59e0b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 304 | `0x59e0b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x59e0b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x59e0b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x59e0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x59e0bc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 309 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x59e0bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x59e0c4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 313 | `0x59e0cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x59e0d8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000043e, 8), (r...` | Direct function call |
| 315 | `0x59e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000061e, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x59e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000642, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x59e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x59e0d8` | **COPY** | `(unique, 0x1000043e, 8)` | `(const, 0x859ea9, 8)` | Direct copy/assignment of a value |
| 319 | `0x59e0d8` | **COPY** | `(unique, 0x1000061e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 320 | `0x59e0d8` | **COPY** | `(unique, 0x10000642, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 321 | `0x59e0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x59e0f0` | **CALL** | `` | `(ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003fe, 8), (u...` | Direct function call |
| 323 | `0x59e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x59e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x59e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x59e0f0` | **COPY** | `(unique, 0x100003ce, 8)` | `(const, 0x817716, 8)` | Direct copy/assignment of a value |
| 327 | `0x59e0f0` | **COPY** | `(unique, 0x100003fe, 8)` | `(const, 0x84ecd2, 8)` | Direct copy/assignment of a value |
| 328 | `0x59e0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x59e0f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 330 | `0x59e0f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x59e0f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x59e0f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x59e100` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 334 | `0x59e104` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 335 | `0x59e10c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 336 | `0x59e10c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x59e10c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x59e10c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x59e114` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 340 | `0x59e114` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x59e114` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x59e118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x59e120` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 344 | `0x59e120` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x59e120` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x59e120` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x59e120` | **COPY** | `(unique, 0x1000054a, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 348 | `0x59e124` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(stack, 0xffffffffffffff30, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x59e128` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x40c0, 4)` | Integer addition |
| 350 | `0x59e128` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 351 | `0x59e128` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x59e130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b8, 8)` | Direct function call |
| 353 | `0x59e130` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x59e130` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x59e130` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x59e130` | **COPY** | `(unique, 0x10000526, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 357 | `0x59e13c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x40d8, 8)` | Integer subtraction |
| 358 | `0x59e144` | **INT_ADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (register, 0x40d8, 8)` | Integer addition |
| 359 | `0x59e144` | **CAST** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 360 | `0x59e144` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 361 | `0x59e148` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x1000054a, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 362 | `0x59e148` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 363 | `0x59e148` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 364 | `0x59e148` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a6, 8), (unique, 0x100005ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x59e148` | **COPY** | `(unique, 0x100005a6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 366 | `0x59e148` | **COPY** | `(unique, 0x100005ae, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 367 | `0x59e154` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 368 | `0x59e154` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x59e154` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x59e154` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x59e164` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000526, 8), (...` | Direct function call |
| 372 | `0x59e164` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x59e164` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x59e164` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x59e168` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x4, 4)` | Integer addition |
| 376 | `0x59e168` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 377 | `0x59e174` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 378 | `0x59e174` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x59e174` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x59e174` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x59e178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x59e178` | **CBRANCH** | `` | `(ram, 0x59e184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 383 | `0x59e180` | **CALL** | `` | `(ram, 0x31de60, 8), (unique, 0x10000526, 8)` | Direct function call |
| 384 | `0x59e180` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x59e180` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x59e180` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x59e184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x59e184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x59e184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x59e188` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 391 | `0x59e188` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x59e188` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x59e188` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x59e18c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 395 | `0x59e18c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 396 | `0x59e194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4098, 8)` | Direct function call |
| 397 | `0x59e194` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x59e194` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x59e194` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x59e19c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 401 | `0x59e1a4` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (register, 0x40b8, 8)` | Integer addition |
| 402 | `0x59e1a4` | **CAST** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 403 | `0x59e1a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 404 | `0x59e1a8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (const, 0xfffffffc, 4)` | Unsigned integer less-than (<) |
| 405 | `0x59e1a8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x59e1a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 407 | `0x59e1a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000596, 8), (unique, 0x1000059e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x59e1a8` | **COPY** | `(unique, 0x10000596, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 409 | `0x59e1a8` | **COPY** | `(unique, 0x1000059e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 410 | `0x59e1b4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 411 | `0x59e1b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x59e1b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x59e1b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x59e1c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 415 | `0x59e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x59e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x59e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x59e1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 419 | `0x59e1d0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 420 | `0x59e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x59e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x59e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x59e1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x59e1f0` | **CALL** | `` | `(ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x10000406, 8), (u...` | Direct function call |
| 425 | `0x59e1f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000626, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x59e1f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000646, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x59e1f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x59e1f0` | **COPY** | `(unique, 0x100003d6, 8)` | `(const, 0x817716, 8)` | Direct copy/assignment of a value |
| 429 | `0x59e1f0` | **COPY** | `(unique, 0x10000406, 8)` | `(const, 0x84ecd9, 8)` | Direct copy/assignment of a value |
| 430 | `0x59e1f0` | **COPY** | `(unique, 0x10000626, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 431 | `0x59e1f0` | **COPY** | `(unique, 0x10000646, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 432 | `0x59e1f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 433 | `0x59e1f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x59e1f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x59e1f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x59e200` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 437 | `0x59e204` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 438 | `0x59e20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 439 | `0x59e20c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x59e20c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x59e20c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x59e214` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 443 | `0x59e214` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x59e214` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x59e220` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 446 | `0x59e220` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x59e220` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x59e220` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x59e220` | **COPY** | `(unique, 0x1000054e, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 450 | `0x59e224` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(stack, 0xffffffffffffff30, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x59e228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x40c8, 4)` | Integer addition |
| 452 | `0x59e228` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 453 | `0x59e228` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x59e230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b0, 8)` | Direct function call |
| 455 | `0x59e230` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x59e230` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x59e230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x59e230` | **COPY** | `(unique, 0x1000052e, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 459 | `0x59e23c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x40d0, 8)` | Integer subtraction |
| 460 | `0x59e244` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (register, 0x40d0, 8)` | Integer addition |
| 461 | `0x59e244` | **CAST** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 462 | `0x59e244` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 463 | `0x59e248` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x1000054e, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 464 | `0x59e248` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 465 | `0x59e248` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 466 | `0x59e248` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000586, 8), (unique, 0x1000058e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x59e248` | **COPY** | `(unique, 0x10000586, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 468 | `0x59e248` | **COPY** | `(unique, 0x1000058e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 469 | `0x59e254` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 470 | `0x59e254` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x59e254` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x59e254` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x59e264` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000052e, 8), (...` | Direct function call |
| 474 | `0x59e264` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x59e264` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x59e264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x59e268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x4, 4)` | Integer addition |
| 478 | `0x59e268` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 479 | `0x59e274` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 480 | `0x59e274` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x59e274` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x59e274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x59e278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 484 | `0x59e278` | **CBRANCH** | `` | `(ram, 0x59e284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 485 | `0x59e280` | **CALL** | `` | `(ram, 0x31de60, 8), (unique, 0x1000052e, 8)` | Direct function call |
| 486 | `0x59e280` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x59e280` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x59e280` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x59e284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x59e284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x59e284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x59e288` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 493 | `0x59e288` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x59e288` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x59e288` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x59e28c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 497 | `0x59e28c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 498 | `0x59e294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4098, 8)` | Direct function call |
| 499 | `0x59e294` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x59e294` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x59e294` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x59e29c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x40b0, 8)` | Integer subtraction |
| 503 | `0x59e2a4` | **INT_ADD** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (register, 0x40b0, 8)` | Integer addition |
| 504 | `0x59e2a4` | **CAST** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 505 | `0x59e2a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006fa, 8)` | Type cast without changing bit representation |
| 506 | `0x59e2a8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (const, 0xfffffffc, 4)` | Unsigned integer less-than (<) |
| 507 | `0x59e2a8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 508 | `0x59e2a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 509 | `0x59e2a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000576, 8), (unique, 0x1000057e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x59e2a8` | **COPY** | `(unique, 0x10000576, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 511 | `0x59e2a8` | **COPY** | `(unique, 0x1000057e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 512 | `0x59e2b4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 513 | `0x59e2b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x59e2b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x59e2b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x59e2c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 517 | `0x59e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x59e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x59e2c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x59e2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x59e2d0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 522 | `0x59e2d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x59e2d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x59e2d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x59e2e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x59e2f0` | **CALL** | `` | `(ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x1000040e, 8), (u...` | Direct function call |
| 527 | `0x59e2f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000062e, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x59e2f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x1000064a, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x59e2f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x59e2f0` | **COPY** | `(unique, 0x100003e6, 8)` | `(const, 0x818422, 8)` | Direct copy/assignment of a value |
| 531 | `0x59e2f0` | **COPY** | `(unique, 0x1000040e, 8)` | `(const, 0x84ecde, 8)` | Direct copy/assignment of a value |
| 532 | `0x59e2f0` | **COPY** | `(unique, 0x1000062e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 533 | `0x59e2f0` | **COPY** | `(unique, 0x1000064a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 534 | `0x59e2f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 535 | `0x59e300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 536 | `0x59e300` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x59e300` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x59e300` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x59e308` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 540 | `0x59e308` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x59e314` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 542 | `0x59e314` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x59e314` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x59e314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x59e314` | **COPY** | `(unique, 0x10000552, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 546 | `0x59e318` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(stack, 0xffffffffffffff30, 4)` | Zero-extend integer to a larger bit-width |
| 547 | `0x59e31c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x40b0, 4)` | Integer addition |
| 548 | `0x59e31c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 549 | `0x59e31c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 550 | `0x59e324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40a8, 8)` | Direct function call |
| 551 | `0x59e324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x59e324` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x59e324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x59e324` | **COPY** | `(unique, 0x10000536, 8)` | `(stack, 0xffffffffffffff28, 8)` | Direct copy/assignment of a value |
| 555 | `0x59e330` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8)` | Integer subtraction |
| 556 | `0x59e338` | **INT_ADD** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000702, 8), (register, 0x4098, 8)` | Integer addition |
| 557 | `0x59e338` | **CAST** | `(unique, 0x10000702, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 558 | `0x59e338` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 559 | `0x59e33c` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x10000552, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 560 | `0x59e33c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 561 | `0x59e33c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 562 | `0x59e33c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000566, 8), (unique, 0x1000056e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x59e33c` | **COPY** | `(unique, 0x10000566, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 564 | `0x59e33c` | **COPY** | `(unique, 0x1000056e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 565 | `0x59e348` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 566 | `0x59e348` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x59e348` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x59e348` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x59e358` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000536, 8), (...` | Direct function call |
| 570 | `0x59e358` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x59e358` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x59e358` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x59e35c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Integer addition |
| 574 | `0x59e35c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 575 | `0x59e368` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 576 | `0x59e368` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x59e368` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x59e368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x59e36c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 580 | `0x59e36c` | **CBRANCH** | `` | `(ram, 0x59e378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 581 | `0x59e374` | **CALL** | `` | `(ram, 0x31de60, 8), (unique, 0x10000536, 8)` | Direct function call |
| 582 | `0x59e374` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x59e374` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x59e374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x59e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x59e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x59e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x59e37c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 589 | `0x59e37c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x59e37c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x59e37c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x59e380` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 593 | `0x59e380` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 594 | `0x59e388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4098, 8)` | Direct function call |
| 595 | `0x59e388` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x59e388` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x59e388` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x59e390` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 599 | `0x59e398` | **INT_ADD** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (register, 0x40a8, 8)` | Integer addition |
| 600 | `0x59e398` | **CAST** | `(unique, 0x10000712, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 601 | `0x59e398` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000071a, 8)` | Type cast without changing bit representation |
| 602 | `0x59e39c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (const, 0xfffffffc, 4)` | Unsigned integer less-than (<) |
| 603 | `0x59e39c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 604 | `0x59e39c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 605 | `0x59e39c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000556, 8), (unique, 0x1000055e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x59e39c` | **COPY** | `(unique, 0x10000556, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 607 | `0x59e39c` | **COPY** | `(unique, 0x1000055e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 608 | `0x59e3a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 609 | `0x59e3a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x59e3a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x59e3a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x59e3b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 613 | `0x59e3b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x59e3b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x59e3b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x59e3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 617 | `0x59e3c4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 618 | `0x59e3c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x59e3c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x59e3c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x59e3d8` | **CALL** | `` | `(ram, 0x59db98, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 622 | `0x59e3d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x59e3d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x59e3d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x59e3e0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 626 | `0x59e3e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x59e3e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x59e3e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x59e3e8` | **INT_ADD** | `(unique, 0x10000722, 8)` | `(unique, 0x10000318, 8), (const, 0x28, 8)` | Integer addition |
| 630 | `0x59e3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 631 | `0x59e3e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 632 | `0x59e3f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 633 | `0x59e3f4` | **CBRANCH** | `` | `(ram, 0x59e420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x59e41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 635 | `0x59e420` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 636 | `0x59e420` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 637 | `0x59e420` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x59e420` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x59e420` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 423 | 423 | 0 |
| x | (register, 0x5000, 4) | ? | — | 220 | 220 | 0 |
| grid | (register, 0x4008, 8) | ? | — | 867 | 888 | 21 |
| z | (register, 0x5040, 4) | ? | — | 630 | 630 | 0 |
| screen | (register, 0x4018, 8) | ? | — | 1058 | 1058 | 0 |
| owner | (register, 0x4010, 8) | ? | — | 76 | 107 | 31 |
| screen_size | (register, 0x4020, 4) | ? | — | 61 | 1112 | 1051 |
| this | (register, 0x4000, 8) | ? | — | 1187 | 1187 | 0 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 373 | 6885 | 6512 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 580 | 6886 | 6306 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 787 | 6887 | 6100 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 961 | 6888 | 5927 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1131 | 1187 | 56 |
| uVar2 | (unique, 0x1000053e, 4) | ? | — | 181 | 6849 | 6668 |
| uVar2 | (unique, 0x10000542, 4) | ? | — | 335 | 6850 | 6515 |
| uVar2 | (unique, 0x10000546, 4) | ? | — | 542 | 6851 | 6309 |
| uVar2 | (unique, 0x1000054a, 4) | ? | — | 749 | 6852 | 6103 |
| uVar2 | (unique, 0x1000054e, 4) | ? | — | 923 | 6853 | 5930 |
| uVar2 | (unique, 0x10000552, 4) | ? | — | 1093 | 6854 | 5761 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 81 | 6890 | 6809 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 146 | 6884 | 6738 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 307 | 400 | 93 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 514 | 607 | 93 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 721 | 814 | 93 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 895 | 988 | 93 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 1065 | 1158 | 93 |
| local_d8 | (unique, 0x10000606, 8) | ? | — | 5096 | 6877 | 1781 |
| local_d8 | (unique, 0x1000060e, 8) | ? | — | 5103 | 6878 | 1775 |
| local_d8 | (unique, 0x10000616, 8) | ? | — | 5119 | 6879 | 1760 |
| local_d8 | (unique, 0x1000061e, 8) | ? | — | 5134 | 6880 | 1746 |
| local_d8 | (unique, 0x10000626, 8) | ? | — | 5149 | 6881 | 1732 |
| local_d8 | (unique, 0x1000062e, 8) | ? | — | 5163 | 6882 | 1719 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5096 | 5097 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5097 | 5098 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5098 | 5099 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5099 | 6843 | 1744 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5100 | 5101 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5101 | 5102 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5102 | 5102 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5103 | 5104 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5104 | 5105 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5105 | 5106 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5106 | 5107 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5107 | 5108 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5108 | 5109 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5109 | 6844 | 1735 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5110 | 5111 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5111 | 5112 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5112 | 5183 | 71 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5113 | 5183 | 70 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5114 | 5183 | 69 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5114 | 5115 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5115 | 5116 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5116 | 5117 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5117 | 5118 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5118 | 5118 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5119 | 5120 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5120 | 5121 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5121 | 5122 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5122 | 5123 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5123 | 5124 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5124 | 6845 | 1721 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5125 | 5126 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5126 | 5127 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5127 | 5182 | 55 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5128 | 5182 | 54 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5129 | 5182 | 53 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5129 | 5130 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5130 | 5131 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5131 | 5132 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5132 | 5133 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5133 | 5133 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5134 | 5135 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5135 | 5136 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5136 | 5137 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5137 | 5138 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5138 | 5139 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5139 | 6846 | 1707 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5140 | 5141 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5141 | 5142 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5142 | 5181 | 39 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5143 | 5181 | 38 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5144 | 5181 | 37 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5144 | 5145 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5145 | 5146 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5146 | 5147 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5147 | 5148 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5148 | 5148 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5149 | 5150 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5150 | 5151 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5151 | 5152 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5152 | 5153 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5153 | 6847 | 1694 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5154 | 5155 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5155 | 5156 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5156 | 5180 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5157 | 5180 | 23 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5158 | 5180 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5158 | 5159 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5159 | 5160 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5160 | 5161 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5161 | 5162 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5162 | 5162 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5163 | 5164 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5164 | 5165 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5165 | 5166 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5166 | 6848 | 1682 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5167 | 5168 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5168 | 5169 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5169 | 5179 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5170 | 5179 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5171 | 5179 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5171 | 5172 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5172 | 5173 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5173 | 5174 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5174 | 5175 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5175 | 5176 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5176 | 5177 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5177 | 5178 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 5178 | 5178 | 0 |
| uVar12 | (register, 0x4098, 8) | ? | — | 1061 | 1108 | 47 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 891 | 938 | 47 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 510 | 557 | 47 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 717 | 764 | 47 |
| uVar12 | (register, 0x40e0, 8) | ? | — | 303 | 350 | 47 |
| local_88 | (register, 0x4040, 8) | ? | — | 58 | 5279 | 5221 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5279 | 5280 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5280 | 5281 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5281 | 5282 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5282 | 5283 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5283 | 5284 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5284 | 5285 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5285 | 5286 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5286 | 5287 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5287 | 5288 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5288 | 5289 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5289 | 5372 | 83 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5290 | 5372 | 82 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5291 | 5372 | 81 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5291 | 5292 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5292 | 5293 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5293 | 5294 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5294 | 5295 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5295 | 5296 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5296 | 5297 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5297 | 5298 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5298 | 5299 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5299 | 5300 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5300 | 5371 | 71 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5301 | 5371 | 70 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5302 | 5371 | 69 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5302 | 5303 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5303 | 5304 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5304 | 5305 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5305 | 5306 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5306 | 5307 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5307 | 5308 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5308 | 5309 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5309 | 5310 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5310 | 5311 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5311 | 5312 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5312 | 5313 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5313 | 5314 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5314 | 5315 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5315 | 5370 | 55 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5316 | 5370 | 54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5317 | 5370 | 53 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5317 | 5318 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5318 | 5319 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5319 | 5320 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5320 | 5321 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5321 | 5322 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5322 | 5323 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5323 | 5324 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5324 | 5325 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5325 | 5326 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5326 | 5327 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5327 | 5328 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5328 | 5329 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5329 | 5330 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5330 | 5369 | 39 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5331 | 5369 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5332 | 5369 | 37 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5332 | 5333 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5333 | 5334 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5334 | 5335 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5335 | 5336 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5336 | 5337 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5337 | 5338 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5338 | 5339 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5339 | 5340 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5340 | 5341 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5341 | 5342 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5342 | 5343 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5343 | 5344 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5344 | 5368 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5345 | 5368 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5346 | 5368 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5346 | 5347 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5347 | 5348 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5348 | 5349 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5349 | 5350 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5350 | 5351 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5351 | 5352 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5352 | 5353 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5353 | 5354 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5354 | 5355 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5355 | 5356 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5356 | 5357 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5357 | 5367 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5358 | 5367 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5359 | 5367 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5359 | 5360 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5360 | 5361 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5361 | 5362 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5362 | 5363 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5363 | 5364 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5364 | 5365 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1201 | 5366 | 4165 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5366 | 5366 | 0 |
| __src_00 | (register, 0x4000, 8) | ? | — | 1049 | 6842 | 5793 |
| piVar9 | (register, 0x4000, 8) | ? | — | 285 | 6827 | 6542 |
| piVar9 | (register, 0x4000, 8) | ? | — | 492 | 6832 | 6340 |
| piVar9 | (register, 0x4000, 8) | ? | — | 699 | 6837 | 6138 |
| piVar9 | (register, 0x4000, 8) | ? | — | 879 | 6840 | 5961 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 279 | 3028 | 2749 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 486 | 3029 | 2543 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 693 | 3030 | 2337 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 873 | 3031 | 2158 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 1043 | 2995 | 1952 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 1068 | 1173 | 105 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 898 | 1003 | 105 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 310 | 415 | 105 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 517 | 622 | 105 |
| uVar11 | (register, 0x40b8, 8) | ? | — | 724 | 829 | 105 |
| uVar11 | (register, 0x40d8, 8) | ? | — | 138 | 196 | 58 |
| uVar10 | (register, 0x4048, 8) | ? | — | 201 | 206 | 5 |
| puVar6 | (register, 0x4000, 8) | ? | — | 135 | 6822 | 6687 |
| pvVar5 | (unique, 0x1000050e, 8) | ? | — | 196 | 6843 | 6647 |
| pvVar5 | (unique, 0x10000516, 8) | ? | — | 350 | 6844 | 6494 |
| pvVar5 | (unique, 0x1000051e, 8) | ? | — | 557 | 6845 | 6288 |
| pvVar5 | (unique, 0x10000526, 8) | ? | — | 764 | 6846 | 6082 |
| pvVar5 | (unique, 0x1000052e, 8) | ? | — | 938 | 6847 | 5909 |
| pvVar5 | (unique, 0x10000536, 8) | ? | — | 1108 | 6848 | 5740 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 110 | 6877 | 6767 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 379 | 6898 | 6519 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 586 | 6902 | 6316 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 793 | 6906 | 6113 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 967 | 6910 | 5943 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 1137 | 6914 | 5777 |
| sVar8 | (register, 0x4000, 8) | ? | — | 273 | 3046 | 2773 |
| sVar8 | (register, 0x4000, 8) | ? | — | 480 | 2950 | 2470 |
| sVar8 | (register, 0x4000, 8) | ? | — | 687 | 2955 | 2268 |
| sVar8 | (register, 0x4000, 8) | ? | — | 867 | 2960 | 2093 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 158 | 6892 | 6734 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 313 | 6896 | 6583 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 520 | 6900 | 6380 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 727 | 6904 | 6177 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 901 | 6908 | 6007 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 1071 | 6912 | 5841 |
| lVar3 | (unique, 0x10000318, 8) | ? | — | 57 | 1453 | 1396 |
| __s | (unique, 0x24100, 8) | ? | — | 191 | 6893 | 6702 |
| __src | (register, 0x4000, 8) | ? | — | 88 | 6819 | 6731 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 191 | 1470 | 1279 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 345 | 1469 | 1124 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 410 | 1468 | 1058 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 552 | 1467 | 915 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 617 | 1466 | 849 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 759 | 1465 | 706 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 824 | 1464 | 640 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 933 | 1463 | 530 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 998 | 1462 | 464 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 1103 | 1461 | 358 |
| sVar4 | (unique, 0x3b500, 8) | ? | — | 1168 | 1460 | 292 |
| sVar4 | (unique, 0x10000556, 8) | ? | — | 1460 | 6855 | 5395 |
| sVar4 | (unique, 0x1000055e, 8) | ? | — | 1460 | 6856 | 5396 |
| sVar4 | (unique, 0x10000566, 8) | ? | — | 1461 | 6857 | 5396 |
| sVar4 | (unique, 0x1000056e, 8) | ? | — | 1461 | 6858 | 5397 |
| sVar4 | (unique, 0x10000576, 8) | ? | — | 1462 | 6859 | 5397 |
| sVar4 | (unique, 0x1000057e, 8) | ? | — | 1462 | 6860 | 5398 |
| sVar4 | (unique, 0x10000586, 8) | ? | — | 1463 | 6861 | 5398 |
| sVar4 | (unique, 0x1000058e, 8) | ? | — | 1463 | 6862 | 5399 |
| sVar4 | (unique, 0x10000596, 8) | ? | — | 1464 | 6863 | 5399 |
| sVar4 | (unique, 0x1000059e, 8) | ? | — | 1464 | 6864 | 5400 |
| sVar4 | (unique, 0x100005a6, 8) | ? | — | 1465 | 6865 | 5400 |
| sVar4 | (unique, 0x100005ae, 8) | ? | — | 1465 | 6866 | 5401 |
| sVar4 | (unique, 0x100005b6, 8) | ? | — | 1466 | 6867 | 5401 |
| sVar4 | (unique, 0x100005be, 8) | ? | — | 1466 | 6868 | 5402 |
| sVar4 | (unique, 0x100005c6, 8) | ? | — | 1467 | 6869 | 5402 |
| sVar4 | (unique, 0x100005ce, 8) | ? | — | 1467 | 6870 | 5403 |
| sVar4 | (unique, 0x100005d6, 8) | ? | — | 1468 | 6871 | 5403 |
| sVar4 | (unique, 0x100005de, 8) | ? | — | 1468 | 6872 | 5404 |
| sVar4 | (unique, 0x100005e6, 8) | ? | — | 1469 | 6873 | 5404 |
| sVar4 | (unique, 0x100005ee, 8) | ? | — | 1469 | 6874 | 5405 |
| sVar4 | (unique, 0x100005f6, 8) | ? | — | 1470 | 6875 | 5405 |
| sVar4 | (unique, 0x100005fe, 8) | ? | — | 1470 | 6876 | 5406 |
| sVar4 | (register, 0x4000, 8) | ? | — | 76 | 3025 | 2949 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| grid | char * | 1 |
| z | float | 1 |
| screen | void * | 1 |
| owner | char * | 1 |
| screen_size | uint | 1 |
| this | CBugstarInterface * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x59df5c | INDIRECT@0x59df60 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x59e070 | INDIRECT@0x59e074 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x59e184 | INDIRECT@0x59e188 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x59e284 | INDIRECT@0x59e288 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x59e378 | INDIRECT@0x59e37c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x59de90 | INDIRECT@0x59de9c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x59df5c | INDIRECT@0x59df60 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x59e070 | INDIRECT@0x59e074 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x59e184 | INDIRECT@0x59e188 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x59e284 | INDIRECT@0x59e288 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x59e378 | INDIRECT@0x59e37c |
| sVar4 | (unique, 0x3b500, 8) | 0x59de54 | CALL@0x59de60 |
| sVar4 | (unique, 0x3b500, 8) | 0x59df20 | CALL@0x59df2c |
| sVar4 | (unique, 0x3b500, 8) | 0x59df80 | CALL@0x59df8c |
| sVar4 | (unique, 0x3b500, 8) | 0x59e034 | CALL@0x59e040 |
| sVar4 | (unique, 0x3b500, 8) | 0x59e094 | CALL@0x59e0a0 |
| sVar4 | (unique, 0x3b500, 8) | 0x59e148 | CALL@0x59e154 |
| sVar4 | (unique, 0x3b500, 8) | 0x59e1a8 | CALL@0x59e1b4 |
| sVar4 | (unique, 0x3b500, 8) | 0x59e248 | CALL@0x59e254 |
| sVar4 | (unique, 0x3b500, 8) | 0x59e2a8 | CALL@0x59e2b4 |
| sVar4 | (unique, 0x3b500, 8) | 0x59e33c | CALL@0x59e348 |
| sVar4 | (unique, 0x3b500, 8) | 0x59e39c | CALL@0x59e3a8 |

### SSA Def-Use Graph

Nodes: 297 | Edges: 733

## Decompiler AST

Nodes: 1318 | Edges: 1317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59dd54 | — |
| block_1 | BlockNode | B1 | 0x59de54 | — |
| block_2 | BlockNode | B2 | 0x59de54 | — |
| block_3 | BlockNode | B3 | 0x59de88 | — |
| block_4 | BlockNode | B4 | 0x59de90 | — |
| block_5 | BlockNode | B5 | 0x59df20 | — |
| block_6 | BlockNode | B6 | 0x59df20 | — |
| block_7 | BlockNode | B7 | 0x59df54 | — |
| block_8 | BlockNode | B8 | 0x59df5c | — |
| block_9 | BlockNode | B9 | 0x59df80 | — |
| block_10 | BlockNode | B10 | 0x59df80 | — |
| block_11 | BlockNode | B11 | 0x59e034 | — |
| block_12 | BlockNode | B12 | 0x59e034 | — |
| block_13 | BlockNode | B13 | 0x59e068 | — |
| block_14 | BlockNode | B14 | 0x59e070 | — |
| block_15 | BlockNode | B15 | 0x59e094 | — |
| block_16 | BlockNode | B16 | 0x59e094 | — |
| block_17 | BlockNode | B17 | 0x59e148 | — |
| block_18 | BlockNode | B18 | 0x59e148 | — |
| block_19 | BlockNode | B19 | 0x59e17c | — |
| block_20 | BlockNode | B20 | 0x59e184 | — |
| block_21 | BlockNode | B21 | 0x59e1a8 | — |
| block_22 | BlockNode | B22 | 0x59e1a8 | — |
| block_23 | BlockNode | B23 | 0x59e248 | — |
| block_24 | BlockNode | B24 | 0x59e248 | — |
| block_25 | BlockNode | B25 | 0x59e27c | — |
| block_26 | BlockNode | B26 | 0x59e284 | — |
| block_27 | BlockNode | B27 | 0x59e2a8 | — |
| block_28 | BlockNode | B28 | 0x59e2a8 | — |
| block_29 | BlockNode | B29 | 0x59e33c | — |
| block_30 | BlockNode | B30 | 0x59e33c | — |
| block_31 | BlockNode | B31 | 0x59e370 | — |
| block_32 | BlockNode | B32 | 0x59e378 | — |
| block_33 | BlockNode | B33 | 0x59e39c | — |
| block_34 | BlockNode | B34 | 0x59e39c | — |
| block_35 | BlockNode | B35 | 0x59e420 | — |
| block_36 | BlockNode | B36 | 0x59e3f8 | — |
| stmt_0 | StmtNode | call | 0x59dd7c | 0 |
| expr_1 | ExprNode | (unique, 0x10000318, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x59dd84 | 1 |
| expr_3 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000318, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x59dd84 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59dd84 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000064e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59dd90 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4020, 4) | — | — |
| stmt_10 | StmtNode | call | 0x59ddac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59ddac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x4c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59ddb4 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59ddb4 | 8 |
| expr_17 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59ddb4 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59ddb8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000656, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59ddb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000656, 4) (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59ddbc | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_26 | StmtNode | call | 0x59ddc0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59ddc0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x58, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59ddc8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x59ddd4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x59ddd4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59ddd4 | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x59ddd8 | 19 |
| expr_39 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_40 | StmtNode | assignment | 0x59ddd8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x6b, 4) | — | — |
| stmt_42 | StmtNode | call | 0x59dde0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59dde0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x6e, 4) | — | — |
| stmt_46 | StmtNode | call | 0x59ddf0 | 23 |
| expr_47 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x59ddf0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x73, 4) | — | — |
| stmt_50 | StmtNode | call | 0x59de00 | 25 |
| expr_51 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59de00 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff28, 8) (unique, 0x10000606, 8), (const, 0x7a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x59de00 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x10000636, 4), (const, 0x7a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x59de00 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x59de00 | 29 |
| expr_59 | ExprNode | (unique, 0x10000606, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59de00 | 30 |
| expr_61 | ExprNode | (unique, 0x10000636, 4) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59de04 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_64 | StmtNode | call | 0x59de0c | 32 |
| expr_65 | ExprNode | None (ram, 0x59d5bc, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59de0c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x84, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59de0c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x84, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59de0c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x84, 4) | — | — |
| stmt_72 | StmtNode | call | 0x59de14 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xa, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59de14 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x87, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59de14 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x59de14 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x87, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x59de14 | 40 |
| expr_81 | ExprNode | (unique, 0x1000053e, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x59de18 | 41 |
| expr_83 | ExprNode | (register, 0x40d8, 8) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59de28 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff30, 4), (const, 0xa, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x59de28 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | store | 0x59de2c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x20000000a, 8) | — | — |
| stmt_90 | StmtNode | store | 0x59de38 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x4153, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x59de38 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59de38 | 47 |
| expr_95 | ExprNode | (unique, 0x1000065a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | call | 0x59de3c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59de3c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x9e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59de3c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x9e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59de3c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x9e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59de3c | 52 |
| expr_105 | ExprNode | (unique, 0x1000050e, 8) (stack, 0xffffffffffffff28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59de48 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (register, 0x40d8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59de50 | 54 |
| expr_109 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (register, 0x40d8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59de50 | 55 |
| expr_111 | ExprNode | (unique, 0x10000662, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59de50 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000066a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59de54 | 57 |
| expr_115 | ExprNode | (unique, 0x3600, 1) (unique, 0x1000053e, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x59de54 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x59de54 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x59de54 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005f6, 8), (unique, 0x100005fe, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x59de54 | 61 |
| expr_123 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x59de54 | 62 |
| expr_125 | ExprNode | (unique, 0x100005fe, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | call | 0x59de60 | 63 |
| expr_127 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b... | — | — |
| stmt_128 | StmtNode | assignment | 0x59de60 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xbf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x59de60 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xbf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59de60 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbf, 4) | — | — |
| stmt_134 | StmtNode | call | 0x59de70 | 67 |
| expr_135 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000050e, 8), (reg... | — | — |
| stmt_136 | StmtNode | assignment | 0x59de70 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xc4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x59de70 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x59de70 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc4, 4) | — | — |
| stmt_142 | StmtNode | load | 0x59de74 | 71 |
| expr_143 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000672, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59de74 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59de74 | 73 |
| expr_147 | ExprNode | (unique, 0x10000672, 8) (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | load | 0x59de78 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | store | 0x59de7c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067a, 8), (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x59de7c | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59de7c | 77 |
| expr_155 | ExprNode | (unique, 0x1000067a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | store | 0x59de80 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59de84 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000050e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x59de84 | 80 |
| expr_161 | ExprNode | None (ram, 0x59de90, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x59de8c | 81 |
| expr_163 | ExprNode | None (ram, 0x31de60, 8), (unique, 0x1000050e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x59de8c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xd3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x59de8c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xd3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x59de8c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59de90 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | call | 0x59de9c | 86 |
| expr_173 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x59de9c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff28, 8) (unique, 0x1000060e, 8), (const, 0xda, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x59de9c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x1000063a, 4), (const, 0xda, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x59de9c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xda, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x59de9c | 90 |
| expr_181 | ExprNode | (unique, 0x1000060e, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x59de9c | 91 |
| expr_183 | ExprNode | (unique, 0x1000063a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x59dea4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x59deac | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_188 | StmtNode | call | 0x59deb0 | 94 |
| expr_189 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000041e, 8), (regi... | — | — |
| stmt_190 | StmtNode | assignment | 0x59deb0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xef, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x59deb0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xef, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x59deb0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xef, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x59deb0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000041e, 8) (const, 0x859ea9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x59dec4 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_200 | StmtNode | call | 0x59dec8 | 100 |
| expr_201 | ExprNode | None (ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003ee, 8), (uniq... | — | — |
| stmt_202 | StmtNode | assignment | 0x59dec8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x108, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x59dec8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x108, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x59dec8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x108, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x59dec8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003be, 8) (const, 0x817716, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x59dec8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003ee, 8) (const, 0x84ecc4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x59decc | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_214 | StmtNode | call | 0x59ded0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59ded0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x111, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59ded0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x111, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x59ded0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x111, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x59ded8 | 111 |
| expr_223 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x59dedc | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | call | 0x59dee4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x59dee4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x11d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x59dee4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x11d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x59dee4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x11d, 4) | — | — |
| stmt_234 | StmtNode | store | 0x59deec | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x59deec | 118 |
| expr_237 | ExprNode | (register, 0x40d8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x59deec | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x59def0 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_242 | StmtNode | call | 0x59def8 | 121 |
| expr_243 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_244 | StmtNode | assignment | 0x59def8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x12c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x59def8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x12c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x59def8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x12c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x59def8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000542, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x59defc | 126 |
| expr_253 | ExprNode | (register, 0x40e0, 8) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x59df00 | 127 |
| expr_255 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffff30, 4), (register, 0x40c0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x59df00 | 128 |
| expr_257 | ExprNode | (register, 0x40b8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x59df00 | 129 |
| expr_259 | ExprNode | (register, 0x40c0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x59df08 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x59df08 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x139, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x59df08 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x139, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x59df08 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x139, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x59df08 | 134 |
| expr_269 | ExprNode | (unique, 0x10000516, 8) (stack, 0xffffffffffffff28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x59df14 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (register, 0x40e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x59df1c | 136 |
| expr_273 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000682, 8), (register, 0x40e0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x59df1c | 137 |
| expr_275 | ExprNode | (unique, 0x10000682, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x59df1c | 138 |
| expr_277 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000068a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59df20 | 139 |
| expr_279 | ExprNode | (unique, 0x3900, 1) (unique, 0x10000542, 4), (unique, 0x23d00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x59df20 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x59df20 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x59df20 | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x59df20 | 143 |
| expr_287 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x59df20 | 144 |
| expr_289 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | call | 0x59df2c | 145 |
| expr_291 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b... | — | — |
| stmt_292 | StmtNode | assignment | 0x59df2c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x159, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x59df2c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x159, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x59df2c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x159, 4) | — | — |
| stmt_298 | StmtNode | call | 0x59df3c | 149 |
| expr_299 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000516, 8), (reg... | — | — |
| stmt_300 | StmtNode | assignment | 0x59df3c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x15e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x59df3c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x15e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x59df3c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x15e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x59df40 | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x59df40 | 154 |
| expr_309 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | call | 0x59df4c | 155 |
| expr_311 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_312 | StmtNode | assignment | 0x59df4c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x169, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x59df4c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x169, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x59df4c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x169, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x59df50 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x59df50 | 160 |
| expr_321 | ExprNode | None (ram, 0x59df5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | call | 0x59df58 | 161 |
| expr_323 | ExprNode | None (ram, 0x31de60, 8), (unique, 0x10000516, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x59df58 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x16e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x59df58 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x16e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x59df58 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x16e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x59df5c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x59df5c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x59df5c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | call | 0x59df60 | 168 |
| expr_337 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x59df60 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x171, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x59df60 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x171, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x59df60 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x171, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x59df64 | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x59df64 | 173 |
| expr_347 | ExprNode | (register, 0x4098, 8) (unique, 0x22f00, 4) | — | — |
| stmt_348 | StmtNode | call | 0x59df6c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4098, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x59df6c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x17b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x59df6c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x17b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x59df6c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x17b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x59df74 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 8), (register, 0x40b8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x59df7c | 179 |
| expr_359 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000692, 8), (register, 0x40b8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x59df7c | 180 |
| expr_361 | ExprNode | (unique, 0x10000692, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x59df7c | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000069a, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x59df80 | 182 |
| expr_365 | ExprNode | (unique, 0x3600, 1) (unique, 0x23d00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x59df80 | 183 |
| expr_367 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x59df80 | 184 |
| expr_369 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x59df80 | 185 |
| expr_371 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005d6, 8), (unique, 0x100005de, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x59df80 | 186 |
| expr_373 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x59df80 | 187 |
| expr_375 | ExprNode | (unique, 0x100005de, 8) (register, 0x4040, 8) | — | — |
| stmt_376 | StmtNode | call | 0x59df8c | 188 |
| expr_377 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b... | — | — |
| stmt_378 | StmtNode | assignment | 0x59df8c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x19a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x59df8c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x19a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x59df8c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x19a, 4) | — | — |
| stmt_384 | StmtNode | call | 0x59df9c | 192 |
| expr_385 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_386 | StmtNode | assignment | 0x59df9c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x19f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x59df9c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x19f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x59df9c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x19f, 4) | — | — |
| stmt_392 | StmtNode | store | 0x59dfa4 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | call | 0x59dfa8 | 197 |
| expr_395 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x59dfa8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x1a5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x59dfa8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x59dfa8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1a5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x59dfb0 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x59dfb8 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_406 | StmtNode | call | 0x59dfc4 | 203 |
| expr_407 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000042e, 8), (regi... | — | — |
| stmt_408 | StmtNode | assignment | 0x59dfc4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff28, 8) (unique, 0x10000616, 8), (const, 0x1be, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x59dfc4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x1000063e, 4), (const, 0x1be, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x59dfc4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1be, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x59dfc4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000042e, 8) (const, 0x859ea9, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x59dfc4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000616, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x59dfc4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000063e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x59dfd8 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_422 | StmtNode | call | 0x59dfdc | 211 |
| expr_423 | ExprNode | None (ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003f6, 8), (uniq... | — | — |
| stmt_424 | StmtNode | assignment | 0x59dfdc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x1d7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x59dfdc | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1d7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x59dfdc | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1d7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x59dfdc | 215 |
| expr_431 | ExprNode | (unique, 0x100003c6, 8) (const, 0x817716, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x59dfdc | 216 |
| expr_433 | ExprNode | (unique, 0x100003f6, 8) (const, 0x84eccb, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x59dfe0 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_436 | StmtNode | call | 0x59dfe4 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x59dfe4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x59dfe4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x59dfe4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x59dfec | 222 |
| expr_445 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x59dff0 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | call | 0x59dff8 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x59dff8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x1ec, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x59dff8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x59dff8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4) | — | — |
| stmt_456 | StmtNode | store | 0x59e000 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x59e000 | 229 |
| expr_459 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x59e000 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59dd7c | (unique, 0x10000318, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000318, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x59dd84 | (unique, 0x1000064e, 8) = (unique, 0x10000318, 8) + (const, 0x28, 8) | (unique, 0x1000064e, 8) | (unique, 0x10000318, 8), (const, 0x28, 8) | exact |
| 2 | 0x59dd84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x59dd84 | (unique, 0xc200, 8) = cast((unique, 0x1000064e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064e, 8) | inferred |
| 4 | 0x59dd90 | (register, 0x40a0, 8) = int_zext((register, 0x4020, 4)) | (register, 0x40a0, 8) | (register, 0x4020, 4) | inferred |
| 5 | 0x59ddac | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 6 | 0x59ddac | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x4c, 4) | inferred |
| 7 | 0x59ddb4 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x8, 4) | exact |
| 8 | 0x59ddb4 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 9 | 0x59ddb4 | (register, 0x40c0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x59ddb8 | (register, 0x4000, 8) = int_sext((unique, 0x10000656, 4)) | (register, 0x4000, 8) | (unique, 0x10000656, 4) | inferred |
| 11 | 0x59ddb8 | (unique, 0x10000656, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000656, 4) | (unique, 0x22f00, 4) | inferred |
| 12 | 0x59ddbc | (register, 0x40c8, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 13 | 0x59ddc0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x59ddc0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x58, 4) | inferred |
| 15 | 0x59ddc8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x59ddd4 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 17 | 0x59ddd4 | *((unique, 0x73e00, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4) | exact |
| 18 | 0x59ddd4 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x59ddd8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x40c8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r... | inferred |
| 20 | 0x59ddd8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6b, 4) | inferred |
| 21 | 0x59dde0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40d0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40d0, 8) | inferred |
| 22 | 0x59dde0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6e, 4) | inferred |
| 23 | 0x59ddf0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40d0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 24 | 0x59ddf0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x73, 4) | inferred |
| 25 | 0x59de00 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x59de00 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x10000606, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000606, 8), (const, 0x7a, 4) | inferred |
| 27 | 0x59de00 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x10000636, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x10000636, 4), (const, 0x7a, 4) | inferred |
| 28 | 0x59de00 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7a, 4) | inferred |
| 29 | 0x59de00 | (unique, 0x10000606, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000606, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x59de00 | (unique, 0x10000636, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000636, 4) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x59de04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 32 | 0x59de0c | (ram, 0x59d5bc, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x59d5bc, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 33 | 0x59de0c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x84, 4) | inferred |
| 34 | 0x59de0c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x84, 4) | inferred |
| 35 | 0x59de0c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x84, 4) | inferred |
| 36 | 0x59de14 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xa, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xa, 8) | inferred |
| 37 | 0x59de14 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x87, 4) | inferred |
| 38 | 0x59de14 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x87, 4) | inferred |
| 39 | 0x59de14 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x87, 4) | inferred |
| 40 | 0x59de14 | (unique, 0x1000053e, 4) = copy((stack, 0xffffffffffffff30, 4)) | (unique, 0x1000053e, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 41 | 0x59de18 | (register, 0x40d8, 8) = int_zext((stack, 0xffffffffffffff30, 4)) | (register, 0x40d8, 8) | (stack, 0xffffffffffffff30, 4) | inferred |
| 42 | 0x59de28 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff30, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xa, 4) | exact |
| 43 | 0x59de28 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x59de2c | *((register, 0x4000, 8)) = (const, 0x20000000a, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x20000000a, 8) | exact |
| 45 | 0x59de38 | *((unique, 0x1000065a, 8)) = (const, 0x4153, 2) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x4153, 2) | exact |
| 46 | 0x59de38 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 47 | 0x59de38 | (unique, 0x1000065a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000065a, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x59de3c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40c0, 8) | inferred |
| 49 | 0x59de3c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x9e, 4) | inferred |
| 50 | 0x59de3c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x9e, 4) | inferred |
| 51 | 0x59de3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9e, 4) | inferred |
| 52 | 0x59de3c | (unique, 0x1000050e, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x1000050e, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 53 | 0x59de48 | (register, 0x4040, 8) = (register, 0x40c0, 8) - (register, 0x40d8, 8) | (register, 0x4040, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8) | exact |
| 54 | 0x59de50 | (unique, 0x1000066a, 8) = (unique, 0x10000662, 8) + (register, 0x40d8, 8) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (register, 0x40d8, 8) | exact |
| 55 | 0x59de50 | (unique, 0x10000662, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x59de50 | (unique, 0x24100, 8) = cast((unique, 0x1000066a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000066a, 8) | inferred |
| 57 | 0x59de54 | (unique, 0x3600, 1) = int_less((unique, 0x1000053e, 4), (const, 0xfffffff6, 4)) | (unique, 0x3600, 1) | (unique, 0x1000053e, 4), (const, 0xfffffff6, 4) | inferred |
| 58 | 0x59de54 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x59de54 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 60 | 0x59de54 | (unique, 0x3b500, 8) = phi((unique, 0x100005f6, 8), (unique, 0x100005fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f6, 8), (unique, 0x100005fe, 8) | inferred |
| 61 | 0x59de54 | (unique, 0x100005f6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005f6, 8) | (unique, 0x3b500, 8) | inferred |
| 62 | 0x59de54 | (unique, 0x100005fe, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005fe, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x59de60 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 64 | 0x59de60 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xbf, 4) | inferred |
| 65 | 0x59de60 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xbf, 4) | inferred |
| 66 | 0x59de60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbf, 4) | inferred |
| 67 | 0x59de70 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000050e, 8), (register, 0x40d8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000050e, 8),... | inferred |
| 68 | 0x59de70 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xc4, 4) | inferred |
| 69 | 0x59de70 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc4, 4) | inferred |
| 70 | 0x59de70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc4, 4) | inferred |
| 71 | 0x59de74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000672, 8) | exact |
| 72 | 0x59de74 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x59de74 | (unique, 0x10000672, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000672, 8) | (unique, 0xbe00, 8) | inferred |
| 74 | 0x59de78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 75 | 0x59de7c | *((unique, 0x1000067a, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000067a, 8), (unique, 0x4a500, 2) | exact |
| 76 | 0x59de7c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x59de7c | (unique, 0x1000067a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000067a, 8) | (unique, 0xbe00, 8) | inferred |
| 78 | 0x59de80 | *((unique, 0x24100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 79 | 0x59de84 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x59de84 | if ((unique, 0x31600, 1)) goto (ram, 0x59de90, 1) |  | (ram, 0x59de90, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x59de8c | (ram, 0x31de60, 8)((unique, 0x1000050e, 8)) |  | (ram, 0x31de60, 8), (unique, 0x1000050e, 8) | inferred |
| 82 | 0x59de8c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xd3, 4) | inferred |
| 83 | 0x59de8c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xd3, 4) | inferred |
| 84 | 0x59de8c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd3, 4) | inferred |
| 85 | 0x59de90 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 86 | 0x59de9c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x59de9c | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x1000060e, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x1000060e, 8), (const, 0xda, 4) | inferred |
| 88 | 0x59de9c | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x1000063a, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x1000063a, 4), (const, 0xda, 4) | inferred |
| 89 | 0x59de9c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xda, 4) | inferred |
| 90 | 0x59de9c | (unique, 0x1000060e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000060e, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x59de9c | (unique, 0x1000063a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000063a, 4) | (unique, 0x22f00, 4) | inferred |
| 92 | 0x59dea4 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 93 | 0x59deac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 94 | 0x59deb0 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000041e, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000041e, 8), ... | inferred |
| 95 | 0x59deb0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xef, 4) | inferred |
| 96 | 0x59deb0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xef, 4) | inferred |
| 97 | 0x59deb0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xef, 4) | inferred |
| 98 | 0x59deb0 | (unique, 0x1000041e, 8) = copy((const, 0x859ea9, 8)) | (unique, 0x1000041e, 8) | (const, 0x859ea9, 8) | inferred |
| 99 | 0x59dec4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 100 | 0x59dec8 | (ram, 0x59d8f8, 8)((unique, 0x23700, 8), (unique, 0x100003ee, 8), (unique, 0x100003be, 8)) |  | (ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003ee, 8), ... | inferred |
| 101 | 0x59dec8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x108, 4) | inferred |
| 102 | 0x59dec8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x108, 4) | inferred |
| 103 | 0x59dec8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x108, 4) | inferred |
| 104 | 0x59dec8 | (unique, 0x100003be, 8) = copy((const, 0x817716, 8)) | (unique, 0x100003be, 8) | (const, 0x817716, 8) | inferred |
| 105 | 0x59dec8 | (unique, 0x100003ee, 8) = copy((const, 0x84ecc4, 8)) | (unique, 0x100003ee, 8) | (const, 0x84ecc4, 8) | inferred |
| 106 | 0x59decc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 107 | 0x59ded0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x59ded0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x111, 4) | inferred |
| 109 | 0x59ded0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x111, 4) | inferred |
| 110 | 0x59ded0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x111, 4) | inferred |
| 111 | 0x59ded8 | (register, 0x40b8, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 112 | 0x59dedc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 113 | 0x59dee4 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x59dee4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x11d, 4) | inferred |
| 115 | 0x59dee4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x11d, 4) | inferred |
| 116 | 0x59dee4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11d, 4) | inferred |
| 117 | 0x59deec | *((register, 0x4000, 8)) = (register, 0x40d8, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40d8, 4) | exact |
| 118 | 0x59deec | (register, 0x40d8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x59deec | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 120 | 0x59def0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 121 | 0x59def8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 122 | 0x59def8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x12c, 4) | inferred |
| 123 | 0x59def8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x12c, 4) | inferred |
| 124 | 0x59def8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x12c, 4) | inferred |
| 125 | 0x59def8 | (unique, 0x10000542, 4) = copy((stack, 0xffffffffffffff30, 4)) | (unique, 0x10000542, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 126 | 0x59defc | (register, 0x40e0, 8) = int_zext((stack, 0xffffffffffffff30, 4)) | (register, 0x40e0, 8) | (stack, 0xffffffffffffff30, 4) | inferred |
| 127 | 0x59df00 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff30, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x40c0, 4) | exact |
| 128 | 0x59df00 | (register, 0x40b8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40b8, 8) | (unique, 0x23d00, 4) | inferred |
| 129 | 0x59df00 | (register, 0x40c0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 130 | 0x59df08 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40b8, 8) | inferred |
| 131 | 0x59df08 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x139, 4) | inferred |
| 132 | 0x59df08 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x139, 4) | inferred |
| 133 | 0x59df08 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x139, 4) | inferred |
| 134 | 0x59df08 | (unique, 0x10000516, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x10000516, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 135 | 0x59df14 | (register, 0x4040, 8) = (register, 0x40b8, 8) - (register, 0x40e0, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (register, 0x40e0, 8) | exact |
| 136 | 0x59df1c | (unique, 0x1000068a, 8) = (unique, 0x10000682, 8) + (register, 0x40e0, 8) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (register, 0x40e0, 8) | exact |
| 137 | 0x59df1c | (unique, 0x10000682, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000682, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x59df1c | (unique, 0x24100, 8) = cast((unique, 0x1000068a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000068a, 8) | inferred |
| 139 | 0x59df20 | (unique, 0x3900, 1) = int_less((unique, 0x10000542, 4), (unique, 0x23d00, 4)) | (unique, 0x3900, 1) | (unique, 0x10000542, 4), (unique, 0x23d00, 4) | inferred |
| 140 | 0x59df20 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x59df20 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 142 | 0x59df20 | (unique, 0x3b500, 8) = phi((unique, 0x100005e6, 8), (unique, 0x100005ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e6, 8), (unique, 0x100005ee, 8) | inferred |
| 143 | 0x59df20 | (unique, 0x100005e6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005e6, 8) | (unique, 0x3b500, 8) | inferred |
| 144 | 0x59df20 | (unique, 0x100005ee, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005ee, 8) | (register, 0x4040, 8) | inferred |
| 145 | 0x59df2c | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 146 | 0x59df2c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x159, 4) | inferred |
| 147 | 0x59df2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x159, 4) | inferred |
| 148 | 0x59df2c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x159, 4) | inferred |
| 149 | 0x59df3c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10000516, 8), (register, 0x40e0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000516, 8),... | inferred |
| 150 | 0x59df3c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x15e, 4) | inferred |
| 151 | 0x59df3c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x15e, 4) | inferred |
| 152 | 0x59df3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15e, 4) | inferred |
| 153 | 0x59df40 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x4, 4) | exact |
| 154 | 0x59df40 | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x59df4c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 156 | 0x59df4c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x169, 4) | inferred |
| 157 | 0x59df4c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x169, 4) | inferred |
| 158 | 0x59df4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x169, 4) | inferred |
| 159 | 0x59df50 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 160 | 0x59df50 | if ((unique, 0x31600, 1)) goto (ram, 0x59df5c, 1) |  | (ram, 0x59df5c, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x59df58 | (ram, 0x31de60, 8)((unique, 0x10000516, 8)) |  | (ram, 0x31de60, 8), (unique, 0x10000516, 8) | inferred |
| 162 | 0x59df58 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x16e, 4) | inferred |
| 163 | 0x59df58 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x16e, 4) | inferred |
| 164 | 0x59df58 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x16e, 4) | inferred |
| 165 | 0x59df5c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 166 | 0x59df5c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 167 | 0x59df5c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 168 | 0x59df60 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x59df60 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x171, 4) | inferred |
| 170 | 0x59df60 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x171, 4) | inferred |
| 171 | 0x59df60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x171, 4) | inferred |
| 172 | 0x59df64 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 173 | 0x59df64 | (register, 0x4098, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4098, 8) | (unique, 0x22f00, 4) | inferred |
| 174 | 0x59df6c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4098, 8) | inferred |
| 175 | 0x59df6c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x17b, 4) | inferred |
| 176 | 0x59df6c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x17b, 4) | inferred |
| 177 | 0x59df6c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17b, 4) | inferred |
| 178 | 0x59df74 | (register, 0x4040, 8) = (register, 0x4098, 8) - (register, 0x40b8, 8) | (register, 0x4040, 8) | (register, 0x4098, 8), (register, 0x40b8, 8) | exact |
| 179 | 0x59df7c | (unique, 0x1000069a, 8) = (unique, 0x10000692, 8) + (register, 0x40b8, 8) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (register, 0x40b8, 8) | exact |
| 180 | 0x59df7c | (unique, 0x10000692, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x59df7c | (unique, 0x24100, 8) = cast((unique, 0x1000069a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000069a, 8) | inferred |
| 182 | 0x59df80 | (unique, 0x3600, 1) = int_less((unique, 0x23d00, 4), (const, 0xfffffffc, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (const, 0xfffffffc, 4) | inferred |
| 183 | 0x59df80 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x59df80 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 185 | 0x59df80 | (unique, 0x3b500, 8) = phi((unique, 0x100005d6, 8), (unique, 0x100005de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d6, 8), (unique, 0x100005de, 8) | inferred |
| 186 | 0x59df80 | (unique, 0x100005d6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005d6, 8) | (unique, 0x3b500, 8) | inferred |
| 187 | 0x59df80 | (unique, 0x100005de, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005de, 8) | (register, 0x4040, 8) | inferred |
| 188 | 0x59df8c | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 189 | 0x59df8c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x19a, 4) | inferred |
| 190 | 0x59df8c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x19a, 4) | inferred |
| 191 | 0x59df8c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19a, 4) | inferred |
| 192 | 0x59df9c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 193 | 0x59df9c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x19f, 4) | inferred |
| 194 | 0x59df9c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x19f, 4) | inferred |
| 195 | 0x59df9c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19f, 4) | inferred |
| 196 | 0x59dfa4 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 197 | 0x59dfa8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 198 | 0x59dfa8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1a5, 4) | inferred |
| 199 | 0x59dfa8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4) | inferred |
| 200 | 0x59dfa8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a5, 4) | inferred |
| 201 | 0x59dfb0 | (register, 0x5000, 8) = float2float((register, 0x5020, 4)) | (register, 0x5000, 8) | (register, 0x5020, 4) | inferred |
| 202 | 0x59dfb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 203 | 0x59dfc4 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000042e, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000042e, 8), ... | inferred |
| 204 | 0x59dfc4 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x10000616, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000616, 8), (const, 0x1be, 4) | inferred |
| 205 | 0x59dfc4 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x1000063e, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x1000063e, 4), (const, 0x1be, 4) | inferred |
| 206 | 0x59dfc4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1be, 4) | inferred |
| 207 | 0x59dfc4 | (unique, 0x1000042e, 8) = copy((const, 0x859ea9, 8)) | (unique, 0x1000042e, 8) | (const, 0x859ea9, 8) | inferred |
| 208 | 0x59dfc4 | (unique, 0x10000616, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000616, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x59dfc4 | (unique, 0x1000063e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000063e, 4) | (unique, 0x22f00, 4) | inferred |
| 210 | 0x59dfd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 211 | 0x59dfdc | (ram, 0x59d8f8, 8)((unique, 0x23700, 8), (unique, 0x100003f6, 8), (unique, 0x100003c6, 8)) |  | (ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003f6, 8), ... | inferred |
| 212 | 0x59dfdc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1d7, 4) | inferred |
| 213 | 0x59dfdc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1d7, 4) | inferred |
| 214 | 0x59dfdc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d7, 4) | inferred |
| 215 | 0x59dfdc | (unique, 0x100003c6, 8) = copy((const, 0x817716, 8)) | (unique, 0x100003c6, 8) | (const, 0x817716, 8) | inferred |
| 216 | 0x59dfdc | (unique, 0x100003f6, 8) = copy((const, 0x84eccb, 8)) | (unique, 0x100003f6, 8) | (const, 0x84eccb, 8) | inferred |
| 217 | 0x59dfe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 218 | 0x59dfe4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 219 | 0x59dfe4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1e0, 4) | inferred |
| 220 | 0x59dfe4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4) | inferred |
| 221 | 0x59dfe4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e0, 4) | inferred |
| 222 | 0x59dfec | (register, 0x40b8, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 223 | 0x59dff0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 224 | 0x59dff8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x59dff8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1ec, 4) | inferred |
| 226 | 0x59dff8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4) | inferred |
| 227 | 0x59dff8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ec, 4) | inferred |
| 228 | 0x59e000 | *((register, 0x4000, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4) | exact |
| 229 | 0x59e000 | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 230 | 0x59e000 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 231 | 0x59e004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 232 | 0x59e00c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 233 | 0x59e00c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1fb, 4) | inferred |
| 234 | 0x59e00c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1fb, 4) | inferred |
| 235 | 0x59e00c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1fb, 4) | inferred |
| 236 | 0x59e00c | (unique, 0x10000546, 4) = copy((stack, 0xffffffffffffff30, 4)) | (unique, 0x10000546, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 237 | 0x59e010 | (register, 0x40d8, 8) = int_zext((stack, 0xffffffffffffff30, 4)) | (register, 0x40d8, 8) | (stack, 0xffffffffffffff30, 4) | inferred |
| 238 | 0x59e014 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff30, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x40c0, 4) | exact |
| 239 | 0x59e014 | (register, 0x40b8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40b8, 8) | (unique, 0x23d00, 4) | inferred |
| 240 | 0x59e014 | (register, 0x40c0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 241 | 0x59e01c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40b8, 8) | inferred |
| 242 | 0x59e01c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x208, 4) | inferred |
| 243 | 0x59e01c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x208, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x208, 4) | inferred |
| 244 | 0x59e01c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x208, 4) | inferred |
| 245 | 0x59e01c | (unique, 0x1000051e, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x1000051e, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 246 | 0x59e028 | (register, 0x4040, 8) = (register, 0x40b8, 8) - (register, 0x40d8, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (register, 0x40d8, 8) | exact |
| 247 | 0x59e030 | (unique, 0x100006aa, 8) = (unique, 0x100006a2, 8) + (register, 0x40d8, 8) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (register, 0x40d8, 8) | exact |
| 248 | 0x59e030 | (unique, 0x100006a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006a2, 8) | (register, 0x4000, 8) | inferred |
| 249 | 0x59e030 | (unique, 0x24100, 8) = cast((unique, 0x100006aa, 8)) | (unique, 0x24100, 8) | (unique, 0x100006aa, 8) | inferred |
| 250 | 0x59e034 | (unique, 0x3900, 1) = int_less((unique, 0x10000546, 4), (unique, 0x23d00, 4)) | (unique, 0x3900, 1) | (unique, 0x10000546, 4), (unique, 0x23d00, 4) | inferred |
| 251 | 0x59e034 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x59e034 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 253 | 0x59e034 | (unique, 0x3b500, 8) = phi((unique, 0x100005c6, 8), (unique, 0x100005ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005c6, 8), (unique, 0x100005ce, 8) | inferred |
| 254 | 0x59e034 | (unique, 0x100005c6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005c6, 8) | (unique, 0x3b500, 8) | inferred |
| 255 | 0x59e034 | (unique, 0x100005ce, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005ce, 8) | (register, 0x4040, 8) | inferred |
| 256 | 0x59e040 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 257 | 0x59e040 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x228, 4) | inferred |
| 258 | 0x59e040 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x228, 4) | inferred |
| 259 | 0x59e040 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x228, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x228, 4) | inferred |
| 260 | 0x59e050 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000051e, 8), (register, 0x40d8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000051e, 8),... | inferred |
| 261 | 0x59e050 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x22d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x22d, 4) | inferred |
| 262 | 0x59e050 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x22d, 4) | inferred |
| 263 | 0x59e050 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x22d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x22d, 4) | inferred |
| 264 | 0x59e054 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x4, 4) | exact |
| 265 | 0x59e054 | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 266 | 0x59e060 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 267 | 0x59e060 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x238, 4) | inferred |
| 268 | 0x59e060 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x238, 4) | inferred |
| 269 | 0x59e060 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x238, 4) | inferred |
| 270 | 0x59e064 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 271 | 0x59e064 | if ((unique, 0x31600, 1)) goto (ram, 0x59e070, 1) |  | (ram, 0x59e070, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x59e06c | (ram, 0x31de60, 8)((unique, 0x1000051e, 8)) |  | (ram, 0x31de60, 8), (unique, 0x1000051e, 8) | inferred |
| 273 | 0x59e06c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x23d, 4) | inferred |
| 274 | 0x59e06c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x23d, 4) | inferred |
| 275 | 0x59e06c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x23d, 4) | inferred |
| 276 | 0x59e070 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 277 | 0x59e070 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 278 | 0x59e070 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 279 | 0x59e074 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x59e074 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x240, 4) | inferred |
| 281 | 0x59e074 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x240, 4) | inferred |
| 282 | 0x59e074 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x240, 4) | inferred |
| 283 | 0x59e078 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 284 | 0x59e078 | (register, 0x4098, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4098, 8) | (unique, 0x22f00, 4) | inferred |
| 285 | 0x59e080 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4098, 8) | inferred |
| 286 | 0x59e080 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x24a, 4) | inferred |
| 287 | 0x59e080 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x24a, 4) | inferred |
| 288 | 0x59e080 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x24a, 4) | inferred |
| 289 | 0x59e088 | (register, 0x4040, 8) = (register, 0x4098, 8) - (register, 0x40b8, 8) | (register, 0x4040, 8) | (register, 0x4098, 8), (register, 0x40b8, 8) | exact |
| 290 | 0x59e090 | (unique, 0x100006ba, 8) = (unique, 0x100006b2, 8) + (register, 0x40b8, 8) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (register, 0x40b8, 8) | exact |
| 291 | 0x59e090 | (unique, 0x100006b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b2, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x59e090 | (unique, 0x24100, 8) = cast((unique, 0x100006ba, 8)) | (unique, 0x24100, 8) | (unique, 0x100006ba, 8) | inferred |
| 293 | 0x59e094 | (unique, 0x3600, 1) = int_less((unique, 0x23d00, 4), (const, 0xfffffffc, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (const, 0xfffffffc, 4) | inferred |
| 294 | 0x59e094 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x59e094 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 296 | 0x59e094 | (unique, 0x3b500, 8) = phi((unique, 0x100005b6, 8), (unique, 0x100005be, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b6, 8), (unique, 0x100005be, 8) | inferred |
| 297 | 0x59e094 | (unique, 0x100005b6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005b6, 8) | (unique, 0x3b500, 8) | inferred |
| 298 | 0x59e094 | (unique, 0x100005be, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005be, 8) | (register, 0x4040, 8) | inferred |
| 299 | 0x59e0a0 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 300 | 0x59e0a0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x269, 4) | inferred |
| 301 | 0x59e0a0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x269, 4) | inferred |
| 302 | 0x59e0a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x269, 4) | inferred |
| 303 | 0x59e0b0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 304 | 0x59e0b0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x26e, 4) | inferred |
| 305 | 0x59e0b0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x26e, 4) | inferred |
| 306 | 0x59e0b0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x26e, 4) | inferred |
| 307 | 0x59e0b8 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 308 | 0x59e0bc | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x59e0bc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x274, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x274, 4) | inferred |
| 310 | 0x59e0bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x274, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x274, 4) | inferred |
| 311 | 0x59e0bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x274, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x274, 4) | inferred |
| 312 | 0x59e0c4 | (register, 0x5000, 8) = float2float((register, 0x5040, 4)) | (register, 0x5000, 8) | (register, 0x5040, 4) | inferred |
| 313 | 0x59e0cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 314 | 0x59e0d8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000043e, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000043e, 8), ... | inferred |
| 315 | 0x59e0d8 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x1000061e, 8), (const, 0x28d, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x1000061e, 8), (const, 0x28d, 4) | inferred |
| 316 | 0x59e0d8 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x10000642, 4), (const, 0x28d, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x10000642, 4), (const, 0x28d, 4) | inferred |
| 317 | 0x59e0d8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x28d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x28d, 4) | inferred |
| 318 | 0x59e0d8 | (unique, 0x1000043e, 8) = copy((const, 0x859ea9, 8)) | (unique, 0x1000043e, 8) | (const, 0x859ea9, 8) | inferred |
| 319 | 0x59e0d8 | (unique, 0x1000061e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000061e, 8) | (register, 0x4000, 8) | inferred |
| 320 | 0x59e0d8 | (unique, 0x10000642, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000642, 4) | (unique, 0x22f00, 4) | inferred |
| 321 | 0x59e0ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 322 | 0x59e0f0 | (ram, 0x59d8f8, 8)((unique, 0x23700, 8), (unique, 0x100003fe, 8), (unique, 0x100003ce, 8)) |  | (ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x100003fe, 8), ... | inferred |
| 323 | 0x59e0f0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2a6, 4) | inferred |
| 324 | 0x59e0f0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2a6, 4) | inferred |
| 325 | 0x59e0f0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2a6, 4) | inferred |
| 326 | 0x59e0f0 | (unique, 0x100003ce, 8) = copy((const, 0x817716, 8)) | (unique, 0x100003ce, 8) | (const, 0x817716, 8) | inferred |
| 327 | 0x59e0f0 | (unique, 0x100003fe, 8) = copy((const, 0x84ecd2, 8)) | (unique, 0x100003fe, 8) | (const, 0x84ecd2, 8) | inferred |
| 328 | 0x59e0f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 329 | 0x59e0f8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x59e0f8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2af, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2af, 4) | inferred |
| 331 | 0x59e0f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2af, 4) | inferred |
| 332 | 0x59e0f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2af, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2af, 4) | inferred |
| 333 | 0x59e100 | (register, 0x40b8, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 334 | 0x59e104 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 335 | 0x59e10c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x59e10c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2bb, 4) | inferred |
| 337 | 0x59e10c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2bb, 4) | inferred |
| 338 | 0x59e10c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2bb, 4) | inferred |
| 339 | 0x59e114 | *((register, 0x4000, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4) | exact |
| 340 | 0x59e114 | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 341 | 0x59e114 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 342 | 0x59e118 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 343 | 0x59e120 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 344 | 0x59e120 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2ca, 4) | inferred |
| 345 | 0x59e120 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2ca, 4) | inferred |
| 346 | 0x59e120 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2ca, 4) | inferred |
| 347 | 0x59e120 | (unique, 0x1000054a, 4) = copy((stack, 0xffffffffffffff30, 4)) | (unique, 0x1000054a, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 348 | 0x59e124 | (register, 0x40d8, 8) = int_zext((stack, 0xffffffffffffff30, 4)) | (register, 0x40d8, 8) | (stack, 0xffffffffffffff30, 4) | inferred |
| 349 | 0x59e128 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff30, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x40c0, 4) | exact |
| 350 | 0x59e128 | (register, 0x40b8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40b8, 8) | (unique, 0x23d00, 4) | inferred |
| 351 | 0x59e128 | (register, 0x40c0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 352 | 0x59e130 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40b8, 8) | inferred |
| 353 | 0x59e130 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2d7, 4) | inferred |
| 354 | 0x59e130 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2d7, 4) | inferred |
| 355 | 0x59e130 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2d7, 4) | inferred |
| 356 | 0x59e130 | (unique, 0x10000526, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x10000526, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 357 | 0x59e13c | (register, 0x4040, 8) = (register, 0x40b8, 8) - (register, 0x40d8, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (register, 0x40d8, 8) | exact |
| 358 | 0x59e144 | (unique, 0x100006ca, 8) = (unique, 0x100006c2, 8) + (register, 0x40d8, 8) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (register, 0x40d8, 8) | exact |
| 359 | 0x59e144 | (unique, 0x100006c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x59e144 | (unique, 0x24100, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0x24100, 8) | (unique, 0x100006ca, 8) | inferred |
| 361 | 0x59e148 | (unique, 0x3900, 1) = int_less((unique, 0x1000054a, 4), (unique, 0x23d00, 4)) | (unique, 0x3900, 1) | (unique, 0x1000054a, 4), (unique, 0x23d00, 4) | inferred |
| 362 | 0x59e148 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 363 | 0x59e148 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 364 | 0x59e148 | (unique, 0x3b500, 8) = phi((unique, 0x100005a6, 8), (unique, 0x100005ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a6, 8), (unique, 0x100005ae, 8) | inferred |
| 365 | 0x59e148 | (unique, 0x100005a6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005a6, 8) | (unique, 0x3b500, 8) | inferred |
| 366 | 0x59e148 | (unique, 0x100005ae, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005ae, 8) | (register, 0x4040, 8) | inferred |
| 367 | 0x59e154 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 368 | 0x59e154 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2f7, 4) | inferred |
| 369 | 0x59e154 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2f7, 4) | inferred |
| 370 | 0x59e154 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2f7, 4) | inferred |
| 371 | 0x59e164 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10000526, 8), (register, 0x40d8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000526, 8),... | inferred |
| 372 | 0x59e164 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2fc, 4) | inferred |
| 373 | 0x59e164 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2fc, 4) | inferred |
| 374 | 0x59e164 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2fc, 4) | inferred |
| 375 | 0x59e168 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x4, 4) | exact |
| 376 | 0x59e168 | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 377 | 0x59e174 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 378 | 0x59e174 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x307, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x307, 4) | inferred |
| 379 | 0x59e174 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x307, 4) | inferred |
| 380 | 0x59e174 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x307, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x307, 4) | inferred |
| 381 | 0x59e178 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 382 | 0x59e178 | if ((unique, 0x31600, 1)) goto (ram, 0x59e184, 1) |  | (ram, 0x59e184, 1), (unique, 0x31600, 1) | inferred |
| 383 | 0x59e180 | (ram, 0x31de60, 8)((unique, 0x10000526, 8)) |  | (ram, 0x31de60, 8), (unique, 0x10000526, 8) | inferred |
| 384 | 0x59e180 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x30c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x30c, 4) | inferred |
| 385 | 0x59e180 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x30c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x30c, 4) | inferred |
| 386 | 0x59e180 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x30c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x30c, 4) | inferred |
| 387 | 0x59e184 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 388 | 0x59e184 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 389 | 0x59e184 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 390 | 0x59e188 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x59e188 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x30f, 4) | inferred |
| 392 | 0x59e188 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x30f, 4) | inferred |
| 393 | 0x59e188 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x30f, 4) | inferred |
| 394 | 0x59e18c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 395 | 0x59e18c | (register, 0x4098, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4098, 8) | (unique, 0x22f00, 4) | inferred |
| 396 | 0x59e194 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4098, 8) | inferred |
| 397 | 0x59e194 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x319, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x319, 4) | inferred |
| 398 | 0x59e194 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x319, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x319, 4) | inferred |
| 399 | 0x59e194 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x319, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x319, 4) | inferred |
| 400 | 0x59e19c | (register, 0x4040, 8) = (register, 0x4098, 8) - (register, 0x40b8, 8) | (register, 0x4040, 8) | (register, 0x4098, 8), (register, 0x40b8, 8) | exact |
| 401 | 0x59e1a4 | (unique, 0x100006da, 8) = (unique, 0x100006d2, 8) + (register, 0x40b8, 8) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (register, 0x40b8, 8) | exact |
| 402 | 0x59e1a4 | (unique, 0x100006d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8) | inferred |
| 403 | 0x59e1a4 | (unique, 0x24100, 8) = cast((unique, 0x100006da, 8)) | (unique, 0x24100, 8) | (unique, 0x100006da, 8) | inferred |
| 404 | 0x59e1a8 | (unique, 0x3600, 1) = int_less((unique, 0x23d00, 4), (const, 0xfffffffc, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (const, 0xfffffffc, 4) | inferred |
| 405 | 0x59e1a8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x59e1a8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 407 | 0x59e1a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000596, 8), (unique, 0x1000059e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000596, 8), (unique, 0x1000059e, 8) | inferred |
| 408 | 0x59e1a8 | (unique, 0x10000596, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000596, 8) | (unique, 0x3b500, 8) | inferred |
| 409 | 0x59e1a8 | (unique, 0x1000059e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000059e, 8) | (register, 0x4040, 8) | inferred |
| 410 | 0x59e1b4 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 411 | 0x59e1b4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x338, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x338, 4) | inferred |
| 412 | 0x59e1b4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x338, 4) | inferred |
| 413 | 0x59e1b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x338, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x338, 4) | inferred |
| 414 | 0x59e1c4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 415 | 0x59e1c4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x33d, 4) | inferred |
| 416 | 0x59e1c4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x33d, 4) | inferred |
| 417 | 0x59e1c4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x33d, 4) | inferred |
| 418 | 0x59e1cc | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 419 | 0x59e1d0 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 420 | 0x59e1d0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x343, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x343, 4) | inferred |
| 421 | 0x59e1d0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x343, 4) | inferred |
| 422 | 0x59e1d0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x343, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x343, 4) | inferred |
| 423 | 0x59e1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 424 | 0x59e1f0 | (ram, 0x59d8f8, 8)((unique, 0x23700, 8), (unique, 0x10000406, 8), (unique, 0x100003d6, 8)) |  | (ram, 0x59d8f8, 8), (unique, 0x23700, 8), (unique, 0x10000406, 8), ... | inferred |
| 425 | 0x59e1f0 | (stack, 0xffffffffffffff28, 8) = indirect((unique, 0x10000626, 8), (const, 0x360, 4)) | (stack, 0xffffffffffffff28, 8) | (unique, 0x10000626, 8), (const, 0x360, 4) | inferred |
| 426 | 0x59e1f0 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x10000646, 4), (const, 0x360, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x10000646, 4), (const, 0x360, 4) | inferred |
| 427 | 0x59e1f0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x360, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x360, 4) | inferred |
| 428 | 0x59e1f0 | (unique, 0x100003d6, 8) = copy((const, 0x817716, 8)) | (unique, 0x100003d6, 8) | (const, 0x817716, 8) | inferred |
| 429 | 0x59e1f0 | (unique, 0x10000406, 8) = copy((const, 0x84ecd9, 8)) | (unique, 0x10000406, 8) | (const, 0x84ecd9, 8) | inferred |
| 430 | 0x59e1f0 | (unique, 0x10000626, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000626, 8) | (register, 0x4000, 8) | inferred |
| 431 | 0x59e1f0 | (unique, 0x10000646, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000646, 4) | (unique, 0x22f00, 4) | inferred |
| 432 | 0x59e1f8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 433 | 0x59e1f8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x363, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x363, 4) | inferred |
| 434 | 0x59e1f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x363, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x363, 4) | inferred |
| 435 | 0x59e1f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x363, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x363, 4) | inferred |
| 436 | 0x59e200 | (register, 0x40b8, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 437 | 0x59e204 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 438 | 0x59e20c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 439 | 0x59e20c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x36f, 4) | inferred |
| 440 | 0x59e20c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x36f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x36f, 4) | inferred |
| 441 | 0x59e20c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x36f, 4) | inferred |
| 442 | 0x59e214 | *((register, 0x4000, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4098, 4) | exact |
| 443 | 0x59e214 | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 444 | 0x59e214 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 445 | 0x59e220 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 446 | 0x59e220 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x378, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x378, 4) | inferred |
| 447 | 0x59e220 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x378, 4) | inferred |
| 448 | 0x59e220 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x378, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x378, 4) | inferred |
| 449 | 0x59e220 | (unique, 0x1000054e, 4) = copy((stack, 0xffffffffffffff30, 4)) | (unique, 0x1000054e, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 450 | 0x59e224 | (register, 0x40d0, 8) = int_zext((stack, 0xffffffffffffff30, 4)) | (register, 0x40d0, 8) | (stack, 0xffffffffffffff30, 4) | inferred |
| 451 | 0x59e228 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffff30, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x40c8, 4) | exact |
| 452 | 0x59e228 | (register, 0x40b0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40b0, 8) | (unique, 0x23d00, 4) | inferred |
| 453 | 0x59e228 | (register, 0x40c8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 454 | 0x59e230 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40b0, 8) | inferred |
| 455 | 0x59e230 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x385, 4) | inferred |
| 456 | 0x59e230 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x385, 4) | inferred |
| 457 | 0x59e230 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x385, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x385, 4) | inferred |
| 458 | 0x59e230 | (unique, 0x1000052e, 8) = copy((stack, 0xffffffffffffff28, 8)) | (unique, 0x1000052e, 8) | (stack, 0xffffffffffffff28, 8) | inferred |
| 459 | 0x59e23c | (register, 0x4040, 8) = (register, 0x40b0, 8) - (register, 0x40d0, 8) | (register, 0x4040, 8) | (register, 0x40b0, 8), (register, 0x40d0, 8) | exact |
| 460 | 0x59e244 | (unique, 0x100006ea, 8) = (unique, 0x100006e2, 8) + (register, 0x40d0, 8) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (register, 0x40d0, 8) | exact |
| 461 | 0x59e244 | (unique, 0x100006e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8) | inferred |
| 462 | 0x59e244 | (unique, 0x24100, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0x24100, 8) | (unique, 0x100006ea, 8) | inferred |
| 463 | 0x59e248 | (unique, 0x3900, 1) = int_less((unique, 0x1000054e, 4), (unique, 0x23d00, 4)) | (unique, 0x3900, 1) | (unique, 0x1000054e, 4), (unique, 0x23d00, 4) | inferred |
| 464 | 0x59e248 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 465 | 0x59e248 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 466 | 0x59e248 | (unique, 0x3b500, 8) = phi((unique, 0x10000586, 8), (unique, 0x1000058e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000586, 8), (unique, 0x1000058e, 8) | inferred |
| 467 | 0x59e248 | (unique, 0x10000586, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000586, 8) | (unique, 0x3b500, 8) | inferred |
| 468 | 0x59e248 | (unique, 0x1000058e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000058e, 8) | (register, 0x4040, 8) | inferred |
| 469 | 0x59e254 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x3b500, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 470 | 0x59e254 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3a5, 4) | inferred |
| 471 | 0x59e254 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3a5, 4) | inferred |
| 472 | 0x59e254 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3a5, 4) | inferred |
| 473 | 0x59e264 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000052e, 8), (register, 0x40d0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000052e, 8),... | inferred |
| 474 | 0x59e264 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3aa, 4) | inferred |
| 475 | 0x59e264 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3aa, 4) | inferred |
| 476 | 0x59e264 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3aa, 4) | inferred |
| 477 | 0x59e268 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x4, 4) | exact |
| 478 | 0x59e268 | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 479 | 0x59e274 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (r... | inferred |
| 480 | 0x59e274 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3b5, 4) | inferred |
| 481 | 0x59e274 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3b5, 4) | inferred |
| 482 | 0x59e274 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3b5, 4) | inferred |
| 483 | 0x59e278 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 484 | 0x59e278 | if ((unique, 0x31600, 1)) goto (ram, 0x59e284, 1) |  | (ram, 0x59e284, 1), (unique, 0x31600, 1) | inferred |
| 485 | 0x59e280 | (ram, 0x31de60, 8)((unique, 0x1000052e, 8)) |  | (ram, 0x31de60, 8), (unique, 0x1000052e, 8) | inferred |
| 486 | 0x59e280 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3ba, 4) | inferred |
| 487 | 0x59e280 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3ba, 4) | inferred |
| 488 | 0x59e280 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3ba, 4) | inferred |
| 489 | 0x59e284 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 490 | 0x59e284 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 491 | 0x59e284 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 492 | 0x59e288 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 493 | 0x59e288 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3bd, 4) | inferred |
| 494 | 0x59e288 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3bd, 4) | inferred |
| 495 | 0x59e288 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3bd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3bd, 4) | inferred |
| 496 | 0x59e28c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 497 | 0x59e28c | (register, 0x4098, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4098, 8) | (unique, 0x22f00, 4) | inferred |
| 498 | 0x59e294 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4098, 8) | inferred |
| 499 | 0x59e294 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3c7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x59dd54\n0x59de54"]
    BB1["Block 1\n0x59de54\n0x59de54"]
    BB2["Block 2\n0x59de54\n0x59de84"]
    BB3["Block 3\n0x59de88\n0x59de8c"]
    BB4["Block 4\n0x59de90\n0x59df20"]
    BB5["Block 5\n0x59df20\n0x59df20"]
    BB6["Block 6\n0x59df20\n0x59df50"]
    BB7["Block 7\n0x59df54\n0x59df58"]
    BB8["Block 8\n0x59df5c\n0x59df80"]
    BB9["Block 9\n0x59df80\n0x59df80"]
    BB10["Block 10\n0x59df80\n0x59e034"]
    BB11["Block 11\n0x59e034\n0x59e034"]
    BB12["Block 12\n0x59e034\n0x59e064"]
    BB13["Block 13\n0x59e068\n0x59e06c"]
    BB14["Block 14\n0x59e070\n0x59e094"]
    BB15["Block 15\n0x59e094\n0x59e094"]
    BB16["Block 16\n0x59e094\n0x59e148"]
    BB17["Block 17\n0x59e148\n0x59e148"]
    BB18["Block 18\n0x59e148\n0x59e178"]
    BB19["Block 19\n0x59e17c\n0x59e180"]
    BB20["Block 20\n0x59e184\n0x59e1a8"]
    BB21["Block 21\n0x59e1a8\n0x59e1a8"]
    BB22["Block 22\n0x59e1a8\n0x59e248"]
    BB23["Block 23\n0x59e248\n0x59e248"]
    BB24["Block 24\n0x59e248\n0x59e278"]
    BB25["Block 25\n0x59e27c\n0x59e280"]
    BB26["Block 26\n0x59e284\n0x59e2a8"]
    BB27["Block 27\n0x59e2a8\n0x59e2a8"]
    BB28["Block 28\n0x59e2a8\n0x59e33c"]
    BB29["Block 29\n0x59e33c\n0x59e33c"]
    BB30["Block 30\n0x59e33c\n0x59e36c"]
    BB31["Block 31\n0x59e370\n0x59e374"]
    BB32["Block 32\n0x59e378\n0x59e39c"]
    BB33["Block 33\n0x59e39c\n0x59e39c"]
    BB34["Block 34\n0x59e39c\n0x59e3f4"]
    BB35["Block 35\n0x59e420\n0x59e420"]
    BB36["Block 36\n0x59e3f8\n0x59e41c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59dd54 | 0x59de54 | 0 | 2 |
| 1 | 0x59de54 | 0x59de54 | 1 | 1 |
| 2 | 0x59de54 | 0x59de84 | 2 | 2 |
| 3 | 0x59de88 | 0x59de8c | 1 | 1 |
| 4 | 0x59de90 | 0x59df20 | 2 | 2 |
| 5 | 0x59df20 | 0x59df20 | 1 | 1 |
| 6 | 0x59df20 | 0x59df50 | 2 | 2 |
| 7 | 0x59df54 | 0x59df58 | 1 | 1 |
| 8 | 0x59df5c | 0x59df80 | 2 | 2 |
| 9 | 0x59df80 | 0x59df80 | 1 | 1 |
| 10 | 0x59df80 | 0x59e034 | 2 | 2 |
| 11 | 0x59e034 | 0x59e034 | 1 | 1 |
| 12 | 0x59e034 | 0x59e064 | 2 | 2 |
| 13 | 0x59e068 | 0x59e06c | 1 | 1 |
| 14 | 0x59e070 | 0x59e094 | 2 | 2 |
| 15 | 0x59e094 | 0x59e094 | 1 | 1 |
| 16 | 0x59e094 | 0x59e148 | 2 | 2 |
| 17 | 0x59e148 | 0x59e148 | 1 | 1 |
| 18 | 0x59e148 | 0x59e178 | 2 | 2 |
| 19 | 0x59e17c | 0x59e180 | 1 | 1 |
| 20 | 0x59e184 | 0x59e1a8 | 2 | 2 |
| 21 | 0x59e1a8 | 0x59e1a8 | 1 | 1 |
| 22 | 0x59e1a8 | 0x59e248 | 2 | 2 |
| 23 | 0x59e248 | 0x59e248 | 1 | 1 |
| 24 | 0x59e248 | 0x59e278 | 2 | 2 |
| 25 | 0x59e27c | 0x59e280 | 1 | 1 |
| 26 | 0x59e284 | 0x59e2a8 | 2 | 2 |
| 27 | 0x59e2a8 | 0x59e2a8 | 1 | 1 |
| 28 | 0x59e2a8 | 0x59e33c | 2 | 2 |
| 29 | 0x59e33c | 0x59e33c | 1 | 1 |
| 30 | 0x59e33c | 0x59e36c | 2 | 2 |
| 31 | 0x59e370 | 0x59e374 | 1 | 1 |
| 32 | 0x59e378 | 0x59e39c | 2 | 2 |
| 33 | 0x59e39c | 0x59e39c | 1 | 1 |
| 34 | 0x59e39c | 0x59e3f4 | 2 | 2 |
| 35 | 0x59e420 | 0x59e420 | 1 | 0 |
| 36 | 0x59e3f8 | 0x59e41c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x59dd54\n0x59de87"]
    BB1["Block 1\n0x59de88\n0x59de8f"]
    BB2["Block 2\n0x59de90\n0x59deaf"]
    BB3["Block 3\n0x59deb0\n0x59df53"]
    BB4["Block 4\n0x59df54\n0x59df5b"]
    BB5["Block 5\n0x59df5c\n0x59dfc3"]
    BB6["Block 6\n0x59dfc4\n0x59e067"]
    BB7["Block 7\n0x59e068\n0x59e06f"]
    BB8["Block 8\n0x59e070\n0x59e0d7"]
    BB9["Block 9\n0x59e0d8\n0x59e17b"]
    BB10["Block 10\n0x59e17c\n0x59e183"]
    BB11["Block 11\n0x59e184\n0x59e27b"]
    BB12["Block 12\n0x59e27c\n0x59e283"]
    BB13["Block 13\n0x59e284\n0x59e36f"]
    BB14["Block 14\n0x59e370\n0x59e377"]
    BB15["Block 15\n0x59e378\n0x59e3f7"]
    BB16["Block 16\n0x59e3f8\n0x59e41f"]
    BB17["Block 17\n0x59e420\n0x59e423"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59dd54 | 0x59de87 | 77 |
| 1 | 0x59de88 | 0x59de8f | 2 |
| 2 | 0x59de90 | 0x59deaf | 8 |
| 3 | 0x59deb0 | 0x59df53 | 41 |
| 4 | 0x59df54 | 0x59df5b | 2 |
| 5 | 0x59df5c | 0x59dfc3 | 26 |
| 6 | 0x59dfc4 | 0x59e067 | 41 |
| 7 | 0x59e068 | 0x59e06f | 2 |
| 8 | 0x59e070 | 0x59e0d7 | 26 |
| 9 | 0x59e0d8 | 0x59e17b | 41 |
| 10 | 0x59e17c | 0x59e183 | 2 |
| 11 | 0x59e184 | 0x59e27b | 62 |
| 12 | 0x59e27c | 0x59e283 | 2 |
| 13 | 0x59e284 | 0x59e36f | 59 |
| 14 | 0x59e370 | 0x59e377 | 2 |
| 15 | 0x59e378 | 0x59e3f7 | 32 |
| 16 | 0x59e3f8 | 0x59e41f | 10 |
| 17 | 0x59e420 | 0x59e423 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 12 | 13 |
| 12 | 14 |
| 18 | 19 |
| 18 | 20 |
| 24 | 25 |
| 24 | 26 |
| 30 | 31 |
| 30 | 32 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | grid | char * |
| parameter | z | float |
| parameter | screen | void * |
| parameter | owner | char * |
| parameter | screen_size | uint |
| parameter | this | CBugstarInterface * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x59d5bc, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x1000065a, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000067a, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x59d8f8, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateBug["CreateBug"]
    None_callee[""]
    CreateBug -->|"call"| None_callee
    strlen_callee["strlen"]
    CreateBug -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    SetPlatform_callee["SetPlatform"]
    CreateBug -->|"call"| SetPlatform_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    sprintf_callee["sprintf"]
    CreateBug -->|"call"| sprintf_callee
    BeginField_callee["BeginField"]
    CreateBug -->|"call"| BeginField_callee
    strlen_callee["strlen"]
    CreateBug -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    sprintf_callee["sprintf"]
    CreateBug -->|"call"| sprintf_callee
    BeginField_callee["BeginField"]
    CreateBug -->|"call"| BeginField_callee
    strlen_callee["strlen"]
    CreateBug -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    sprintf_callee["sprintf"]
    CreateBug -->|"call"| sprintf_callee
    BeginField_callee["BeginField"]
    CreateBug -->|"call"| BeginField_callee
    strlen_callee["strlen"]
    CreateBug -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    CreateBug -->|"call"| operator_delete___callee
    BeginField_callee["BeginField"]
    CreateBug -->|"call"| BeginField_callee
    strlen_callee["strlen"]
    CreateBug -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    operator_new___callee["operator.new[]"]
    CreateBug -->|"call"| operator_new___callee
    memset_callee["memset"]
    CreateBug -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    CreateBug -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x59dd7c` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59ddac` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59ddc0` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59ddd8` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59dde0` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59ddf0` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59de00` | No | Yes | operator.delete[] |
| `SetPlatform` | `CBug` | `0x59d5bc` | `0x59de0c` | No | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59de14` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59de3c` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59de60` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59de70` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59de8c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59de9c` | No | Yes | operator.delete[] |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x59deb0` | No | Yes | sprintf |
| `BeginField` | `CBug` | `0x59d8f8` | `0x59dec8` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59ded0` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59dee4` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59def8` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59df08` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59df2c` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59df3c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59df4c` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59df58` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59df60` | No | Yes | operator.delete[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59df6c` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59df8c` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59df9c` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59dfa8` | No | Yes | operator.delete[] |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x59dfc4` | No | Yes | sprintf |
| `BeginField` | `CBug` | `0x59d8f8` | `0x59dfdc` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59dfe4` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59dff8` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e00c` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e01c` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e040` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e050` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e060` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e06c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e074` | No | Yes | operator.delete[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e080` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e0a0` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e0b0` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e0bc` | No | Yes | operator.delete[] |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x59e0d8` | No | Yes | sprintf |
| `BeginField` | `CBug` | `0x59d8f8` | `0x59e0f0` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59e0f8` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e10c` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e120` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e130` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e154` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e164` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e174` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e180` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e188` | No | Yes | operator.delete[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e194` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e1b4` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e1c4` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e1d0` | No | Yes | operator.delete[] |
| `BeginField` | `CBug` | `0x59d8f8` | `0x59e1f0` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x59e1f8` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e20c` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e220` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e230` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e254` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e264` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e274` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e280` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e288` | No | Yes | operator.delete[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e294` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e2b4` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e2c4` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e2d0` | No | Yes | operator.delete[] |
| `BeginField` | `CBug` | `0x59d8f8` | `0x59e2f0` | No | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e300` | No | Yes | operator.new[] |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e314` | No | Yes | memcpy |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e324` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e348` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e358` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e368` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e374` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e37c` | No | Yes | operator.delete[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59e388` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59e3a8` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59e3b8` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e3c4` | No | Yes | operator.delete[] |
| `SendMsg` | `CBugstarInterface` | `0x59db98` | `0x59e3d8` | No | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59e3e0` | No | Yes | operator.delete[] |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x59e420` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877860` | — | — | INDIRECTION | No | Yes |
| `0x8cbf18` | — | — | DATA | No | Yes |

## Class Context: `CBugstarInterface`

```mermaid
classDiagram
    class CBugstarInterface {
        _func_int * * _vptr$CBugstarInterface
        CBugstarNetwork * m_network
        uint m_port
        uint m_socket
        char[10] m_method
        ~CBugstarInterface()
        CBugstarInterface()
        virtual ~CBugstarInterface()
        virtual ~CBugstarInterface()
        SendMsg()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f908`
