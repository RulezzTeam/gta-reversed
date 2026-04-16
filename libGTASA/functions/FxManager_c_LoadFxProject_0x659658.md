# Function: `LoadFxProject`

> **Qualified Name:** `FxManager_c::LoadFxProject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659658` |
| **Signature** | `bool8 LoadFxProject(FxManager_c * this, char * filename)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x659658` .. `0x65988f` |

## Function Metadata

**Comment:**

fxLoad.cpp:21
DWARF DIE: c24e2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 LoadFxProject(FxManager_c * this, char * filename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659658
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: bool8 LoadFxProject(FxManager_c * this, char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: OpenFile @ 0x32e5d0 | (global)
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: operator_new @ 0x323450 | FxSystemBP_c
 * CALLEE: FxSystemBP_c @ 0x3202f0 | FxSystemBP_c
 * CALLEE: Load @ 0x659940 | FxSystemBP_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x320110 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: Optimise @ 0x31f660 | FxMemoryPool_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* fxLoad.cpp:21
   DWARF DIE: c24e2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 LoadFxProject(FxManager_c * this, char * filename) */

bool8 __thiscall FxManager_c::LoadFxProject(FxManager_c *this,char *filename)

{
  long lVar1;
  bool8 bVar2;
  int32 index;
  int iVar3;
  size_t sVar4;
  u_native id;
  FxSystemBP_c *this_00;
  char *filename_00;
  long lVar5;
  long lVar6;
  int32 local_36c;
  char acStack_368 [128];
  char acStack_2e8 [256];
  char acStack_1e8 [128];
  char acStack_168 [264];
  
                    /* Unresolved local var: char[128] txdFilename@[DW_OP_breg31(sp): +408]
                       Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +152]
                       Unresolved local var: char[128] charBuff@[DW_OP_breg31(sp): +24]
                       Unresolved local var: u_native fileId@[???]
                       Unresolved local var: int32 len@[???] */
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  strcpy(acStack_1e8,filename);
  sVar4 = strlen(acStack_1e8);
  lVar6 = sVar4 << 0x20;
  acStack_1e8[lVar6 + -0x400000000 >> 0x20] = 'P';
  acStack_1e8[lVar6 + -0x300000000 >> 0x20] = 'C';
  acStack_1e8[lVar6 + -0x200000000 >> 0x20] = '.';
  acStack_1e8[lVar6 + -0x100000000 >> 0x20] = 't';
  acStack_1e8[(int)sVar4] = 'x';
  acStack_1e8[lVar6 + 0x100000000 >> 0x20] = 'd';
  acStack_1e8[lVar6 + 0x200000000 >> 0x20] = '\0';
  index = CTxdStore::AddTxdSlot("fx","txd",false);
  this->m_txdIndex = index;
  CTxdStore::LoadTxd(index,acStack_1e8);
  CTxdStore::AddRef(this->m_txdIndex);
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(this->m_txdIndex,(char *)0x0);
  id = OpenFile(filename,"r");
  bVar2 = '\0';
  if (id != 0) {
    ReadLine(id,acStack_2e8,0x100);
    sscanf(acStack_2e8,"%s",acStack_368);
    while( true ) {
      ReadLine(id,acStack_2e8,0x100);
      ReadLine(id,acStack_2e8,0x100);
      sscanf(acStack_2e8,"%s",acStack_368);
      iVar3 = strcmp(acStack_368,"FX_SYSTEM_DATA:");
      if (iVar3 != 0) break;
                    /* Begin: inline FxSystemBP_c * LoadFxSystemBP(FxManager_c * this, char *
                       filename, u_native fileId)
                       Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +536]
                       Unresolved local var: int32 version@[???]
                       Unresolved local var: FxSystemBP_c * fxSysBPPtr@[???] */
      ReadLine(id,acStack_168,0x100);
      sscanf(acStack_168,"%d",&local_36c);
      this_00 = FxSystemBP_c::operator_new(0x38);
      FxSystemBP_c::FxSystemBP_c(this_00);
      FxSystemBP_c::Load(this_00,filename_00,id,local_36c);
      List_c::AddItem(&this->m_fxSystemBPList,&this_00->super_ListItem_c);
    }
    CloseFile(id);
    CTxdStore::PopCurrentTxd();
    FxMemoryPool_c::Optimise(&this->m_fxMemPool);
    bVar2 = '\x01';
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659678` | **CALLOTHER** | `(unique, 0x100000d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x65967c` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x65967c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x65967c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 4 | `0x659688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x659698` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x659698` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65969c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6596a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x6596a0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6596a4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Left bit shift |
| 11 | `0x6596b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffc00000000, 8)` | Integer addition |
| 12 | `0x6596c4` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 13 | `0x6596c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffd00000000, 8)` | Integer addition |
| 14 | `0x6596cc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffe00000000, 8)` | Integer addition |
| 15 | `0x6596d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x50, 1)` | Store value to memory address |
| 16 | `0x6596d0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6596d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000193, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6596dc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 19 | `0x6596e0` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 20 | `0x6596e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 21 | `0x6596e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x43, 1)` | Store value to memory address |
| 22 | `0x6596e8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6596e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ab, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6596f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2e, 1)` | Store value to memory address |
| 25 | `0x6596f4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6596f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c3, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x659700` | **INT_SRIGHT** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 28 | `0x659704` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x100000000, 8)` | Integer addition |
| 29 | `0x659708` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x200000000, 8)` | Integer addition |
| 30 | `0x65970c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x74, 1)` | Store value to memory address |
| 31 | `0x65970c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x65970c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x659710` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x659710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x78, 1)` | Store value to memory address |
| 35 | `0x659710` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x659710` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x659710` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f3, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x659720` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 39 | `0x659724` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 40 | `0x659734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x64, 1)` | Store value to memory address |
| 41 | `0x659734` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x659734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020b, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x659738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x659738` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x659738` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x65973c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000113, 8), (unique, 0x10000123, 8),...` | Direct function call |
| 47 | `0x65973c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65973c` | **COPY** | `(unique, 0x10000113, 8)` | `(const, 0x8363ef, 8)` | Direct copy/assignment of a value |
| 49 | `0x65973c` | **COPY** | `(unique, 0x10000123, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 50 | `0x659740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x659744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 52 | `0x659744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x659748` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x659748` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65974c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x65974c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x659750` | **CALL** | `` | `(ram, 0x325fe0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 58 | `0x659750` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x659754` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 60 | `0x659754` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x659758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x659758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x659760` | **CALL** | `` | `(ram, 0x32e7f0, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 64 | `0x659760` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x659770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e5d0, 8), (register, 0x4008, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 66 | `0x659770` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x659770` | **COPY** | `(unique, 0x1000011b, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 68 | `0x659778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x659778` | **CBRANCH** | `` | `(ram, 0x65985c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x659778` | **COPY** | `(unique, 0x100000fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x65977c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x659788` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 73 | `0x659788` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x659794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x659798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6597a0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000103, 8), (u...` | Direct function call |
| 77 | `0x6597a0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6597a0` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 79 | `0x6597b4` | **BRANCH** | `` | `(ram, 0x659804, 1)` | Unconditional jump to target address |
| 80 | `0x6597b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6597c4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 82 | `0x6597c4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6597c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6597cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc94, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6597d4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000013b, 8), (u...` | Direct function call |
| 86 | `0x6597d4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6597d4` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 88 | `0x6597dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323450, 8), (const, 0x38, 8)` | Direct function call |
| 89 | `0x6597dc` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6597e4` | **CALL** | `` | `(ram, 0x3202f0, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x6597e4` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6597e4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6597f4` | **CALL** | `` | `(ram, 0x659940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 94 | `0x6597f4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x659800` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x100002bb, 8), (unique, 0x100002c3, 8)` | Direct function call |
| 96 | `0x659800` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x659800` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x659800` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x659804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x659804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x659810` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 102 | `0x659810` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x659814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x659820` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 105 | `0x659820` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x659824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x659828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x659830` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000010b, 8), (u...` | Direct function call |
| 109 | `0x659830` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x659830` | **COPY** | `(unique, 0x1000010b, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 111 | `0x659834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x65983c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000012b, 8)` | Direct function call |
| 113 | `0x65983c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 4)` | `(stack, 0xfffffffffffffc94, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65983c` | **COPY** | `(unique, 0x1000012b, 8)` | `(const, 0x8592ea, 8)` | Direct copy/assignment of a value |
| 115 | `0x659840` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x659840` | **CBRANCH** | `` | `(ram, 0x6597b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x659848` | **CALL** | `` | `(ram, 0x320110, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x65984c` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 119 | `0x659850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x659854` | **CALL** | `` | `(ram, 0x31f660, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x659858` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 122 | `0x65985c` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 123 | `0x65985c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x65985c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x100000fb, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x65985c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 126 | `0x659864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 127 | `0x659868` | **CBRANCH** | `` | `(ram, 0x65988c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x659888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 129 | `0x659888` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 130 | `0x65988c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 131 | `0x65988c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | ? | — | 80 | 161 | 81 |
| this | (register, 0x4000, 8) | ? | — | 1618 | 1634 | 16 |
| lVar1 | (unique, 0x100000d8, 8) | ? | — | 42 | 539 | 497 |
| filename_00 | (register, 0x4008, 8) | ? | — | 473 | 880 | 407 |
| lVar5 | (register, 0x4040, 8) | ? | — | 43 | 378 | 335 |
| id | (register, 0x4000, 8) | ? | — | 247 | 473 | 226 |
| this_00 | (register, 0x4000, 8) | ? | — | 463 | 1635 | 1172 |
| iVar3 | (register, 0x4000, 4) | ? | — | 352 | 353 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 79 | 802 | 723 |
| bVar2 | (unique, 0x100000fb, 1) | ? | — | 1576 | 1578 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 795 | 1578 | 783 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1577 | 1578 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1176 | 1176 | 0 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1176 | 1177 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1177 | 1178 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1178 | 1179 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1179 | 1180 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1180 | 1181 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1181 | 1182 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1182 | 1183 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1183 | 1184 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1184 | 1185 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1185 | 1208 | 23 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1190 | 1191 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1191 | 1192 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1192 | 1193 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 473 | 1194 | 721 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1194 | 1195 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1195 | 1208 | 13 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1186 | 1208 | 22 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1186 | 1187 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1187 | 1188 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1188 | 1189 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | ? | — | 1189 | 1190 | 1 |
| filename | (register, 0x4008, 8) | ? | — | 70 | 247 | 177 |
| index | (register, 0x4000, 4) | ? | — | 212 | 223 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |
| filename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x65985c | COPY@0x659888 |
| local_36c | (stack, 0xfffffffffffffc94, 4) | 0x659804 | INDIRECT@0x659810 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 91

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659658 | — |
| block_1 | BlockNode | B1 | 0x65977c | — |
| block_2 | BlockNode | B2 | 0x659804 | — |
| block_3 | BlockNode | B3 | 0x6597b8 | — |
| block_4 | BlockNode | B4 | 0x659844 | — |
| block_5 | BlockNode | B5 | 0x65985c | — |
| block_6 | BlockNode | B6 | 0x65988c | — |
| block_7 | BlockNode | B7 | 0x65986c | — |
| stmt_0 | StmtNode | call | 0x659678 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x65967c | 1 |
| expr_3 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x65967c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65967c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x659688 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x659698 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x659698 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65969c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6596a0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6596a0 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x4f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6596a4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6596b8 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6596c4 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6596c8 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffd00000000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6596cc | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6596d0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x50, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6596d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000193, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6596d0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000193, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x6596dc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6596e0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6596e4 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6596e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x43, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6596e8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ab, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6596e8 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ab, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | store | 0x6596f4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2e, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6596f4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c3, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6596f4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c3, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x659700 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x659704 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x100000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x659708 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x200000000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x65970c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x74, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x65970c | 31 |
| expr_63 | ExprNode | (unique, 0x100001db, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65970c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x659710 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x659710 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x78, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x659710 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x659710 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f3, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x659710 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f3, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x659720 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x659724 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | store | 0x659734 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x64, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x659734 | 41 |
| expr_83 | ExprNode | (unique, 0x1000020b, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x659734 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | store | 0x659738 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x659738 | 44 |
| expr_89 | ExprNode | (unique, 0x10000223, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x659738 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | call | 0x65973c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x10000113, 8), (unique, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x65973c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0xd4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65973c | 48 |
| expr_97 | ExprNode | (unique, 0x10000113, 8) (const, 0x8363ef, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x65973c | 49 |
| expr_99 | ExprNode | (unique, 0x10000123, 8) (const, 0x85451f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x659740 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_102 | StmtNode | store | 0x659744 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x659744 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | call | 0x659748 | 53 |
| expr_107 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x659748 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0xdf, 4) | — | — |
| stmt_110 | StmtNode | load | 0x65974c | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x65974c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_114 | StmtNode | call | 0x659750 | 57 |
| expr_115 | ExprNode | None (ram, 0x325fe0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x659750 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0xe4, 4) | — | — |
| stmt_118 | StmtNode | call | 0x659754 | 59 |
| expr_119 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x659754 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0xe6, 4) | — | — |
| stmt_122 | StmtNode | load | 0x659758 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x659758 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_126 | StmtNode | call | 0x659760 | 63 |
| expr_127 | ExprNode | None (ram, 0x32e7f0, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x659760 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0xec, 4) | — | — |
| stmt_130 | StmtNode | call | 0x659770 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x32e5d0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x659770 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0xf7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x659770 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011b, 8) (const, 0x845fd1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x659778 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x659778 | 69 |
| expr_139 | ExprNode | None (ram, 0x65985c, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x659778 | 70 |
| expr_141 | ExprNode | (unique, 0x100000fb, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x65977c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | — | — |
| stmt_144 | StmtNode | call | 0x659788 | 72 |
| expr_145 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x659788 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x105, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x659794 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x659798 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6597a0 | 76 |
| expr_153 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000103, 8), (uniq... | — | — |
| stmt_154 | StmtNode | assignment | 0x6597a0 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x11e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6597a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000103, 8) (const, 0x8362cc, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6597b4 | 79 |
| expr_159 | ExprNode | None (ram, 0x659804, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6597b8 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6597c4 | 81 |
| expr_163 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x6597c4 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1b9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6597c8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6597cc | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc94, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6597d4 | 85 |
| expr_171 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000013b, 8), (uniq... | — | — |
| stmt_172 | StmtNode | assignment | 0x6597d4 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1ca, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6597d4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000013b, 8) (const, 0x8646a4, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6597dc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x323450, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6597dc | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1cf, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6597e4 | 90 |
| expr_181 | ExprNode | None (ram, 0x3202f0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6597e4 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x1d2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6597e4 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1d2, 4) | — | — |
| stmt_186 | StmtNode | call | 0x6597f4 | 93 |
| expr_187 | ExprNode | None (ram, 0x659940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_188 | StmtNode | assignment | 0x6597f4 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1d9, 4) | — | — |
| stmt_190 | StmtNode | call | 0x659800 | 95 |
| expr_191 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x100002bb, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x659800 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x1dd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x659800 | 97 |
| expr_195 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x659800 | 98 |
| expr_197 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x659804 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x659804 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | — | — |
| stmt_202 | StmtNode | call | 0x659810 | 101 |
| expr_203 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_204 | StmtNode | assignment | 0x659810 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x13a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x659814 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | — | — |
| stmt_208 | StmtNode | call | 0x659820 | 104 |
| expr_209 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_210 | StmtNode | assignment | 0x659820 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x145, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x659824 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x659828 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_216 | StmtNode | call | 0x659830 | 108 |
| expr_217 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000010b, 8), (uniq... | — | — |
| stmt_218 | StmtNode | assignment | 0x659830 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x156, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x659830 | 110 |
| expr_221 | ExprNode | (unique, 0x1000010b, 8) (const, 0x8362cc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x659834 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_224 | StmtNode | call | 0x65983c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_226 | StmtNode | assignment | 0x65983c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffc94, 4) (stack, 0xfffffffffffffc94, 4), (const, 0x160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65983c | 114 |
| expr_229 | ExprNode | (unique, 0x1000012b, 8) (const, 0x8592ea, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x659840 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x659840 | 116 |
| expr_233 | ExprNode | None (ram, 0x6597b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | call | 0x659848 | 117 |
| expr_235 | ExprNode | None (ram, 0x320110, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | call | 0x65984c | 118 |
| expr_237 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x659850 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_240 | StmtNode | call | 0x659854 | 120 |
| expr_241 | ExprNode | None (ram, 0x31f660, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x659858 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x65985c | 122 |
| expr_245 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | load | 0x65985c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x65985c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (unique, 0x100000fb, 1), (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x65985c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x659864 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x659868 | 127 |
| expr_255 | ExprNode | None (ram, 0x65988c, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | return | 0x659888 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x659888 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | call | 0x65988c | 130 |
| expr_261 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_262 | StmtNode | return | 0x65988c | 131 |
| expr_263 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659678 | (unique, 0x100000d8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000d8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x65967c | (unique, 0x100002b3, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x100002b3, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 2 | 0x65967c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x65967c | (unique, 0xc200, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8) | inferred |
| 4 | 0x659688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 5 | 0x659698 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x659698 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x46, 4) | inferred |
| 7 | 0x65969c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 8 | 0x6596a0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6596a0 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x4f, 4) | inferred |
| 10 | 0x6596a4 | (register, 0x4040, 8) = int_left((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6596b8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffc00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffc00000000, 8) | exact |
| 12 | 0x6596c4 | (register, 0x4060, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6596c8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffd00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffd00000000, 8) | exact |
| 14 | 0x6596cc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffe00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | exact |
| 15 | 0x6596d0 | *((unique, 0xe300, 8)) = (const, 0x50, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x50, 1) | exact |
| 16 | 0x6596d0 | (unique, 0x10000193, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x10000193, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 17 | 0x6596d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000193, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000193, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 18 | 0x6596dc | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6596e0 | (register, 0x4050, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6596e4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | exact |
| 21 | 0x6596e8 | *((unique, 0xe300, 8)) = (const, 0x43, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x43, 1) | exact |
| 22 | 0x6596e8 | (unique, 0x100001ab, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x100001ab, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 23 | 0x6596e8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ab, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ab, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 24 | 0x6596f4 | *((unique, 0xe300, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2e, 1) | exact |
| 25 | 0x6596f4 | (unique, 0x100001c3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x100001c3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 26 | 0x6596f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c3, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 27 | 0x659700 | (register, 0x4058, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 28 | 0x659704 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x100000000, 8) | exact |
| 29 | 0x659708 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x200000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x200000000, 8) | exact |
| 30 | 0x65970c | *((unique, 0xe300, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x74, 1) | exact |
| 31 | 0x65970c | (unique, 0x100001db, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x100001db, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 32 | 0x65970c | (unique, 0xe300, 8) = ptradd((unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 33 | 0x659710 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 34 | 0x659710 | *((unique, 0xe300, 8)) = (const, 0x78, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x78, 1) | exact |
| 35 | 0x659710 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x659710 | (unique, 0x100001f3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x100001f3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 37 | 0x659710 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f3, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f3, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 38 | 0x659720 | (register, 0x4050, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 39 | 0x659724 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 40 | 0x659734 | *((unique, 0xe300, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x64, 1) | exact |
| 41 | 0x659734 | (unique, 0x1000020b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x1000020b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 42 | 0x659734 | (unique, 0xe300, 8) = ptradd((unique, 0x1000020b, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020b, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 43 | 0x659738 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 44 | 0x659738 | (unique, 0x10000223, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x10000223, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 45 | 0x659738 | (unique, 0xe300, 8) = ptradd((unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 46 | 0x65973c | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x10000113, 8), (unique, 0x10000123, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x10000113, 8), (unique, 0x10000123, 8... | inferred |
| 47 | 0x65973c | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0xd4, 4) | inferred |
| 48 | 0x65973c | (unique, 0x10000113, 8) = copy((const, 0x8363ef, 8)) | (unique, 0x10000113, 8) | (const, 0x8363ef, 8) | inferred |
| 49 | 0x65973c | (unique, 0x10000123, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000123, 8) | (const, 0x85451f, 8) | inferred |
| 50 | 0x659740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 51 | 0x659744 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 52 | 0x659744 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 53 | 0x659748 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x23700, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x23700, 8) | inferred |
| 54 | 0x659748 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0xdf, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0xdf, 4) | inferred |
| 55 | 0x65974c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x65974c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 57 | 0x659750 | (ram, 0x325fe0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x325fe0, 8), (unique, 0x48f00, 4) | inferred |
| 58 | 0x659750 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0xe4, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0xe4, 4) | inferred |
| 59 | 0x659754 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 60 | 0x659754 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0xe6, 4) | inferred |
| 61 | 0x659758 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x659758 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 63 | 0x659760 | (ram, 0x32e7f0, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 64 | 0x659760 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0xec, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0xec, 4) | inferred |
| 65 | 0x659770 | (register, 0x4000, 8) = (ram, 0x32e5d0, 8)((register, 0x4008, 8), (unique, 0x1000011b, 8)) | (register, 0x4000, 8) | (ram, 0x32e5d0, 8), (register, 0x4008, 8), (unique, 0x1000011b, 8) | inferred |
| 66 | 0x659770 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0xf7, 4) | inferred |
| 67 | 0x659770 | (unique, 0x1000011b, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000011b, 8) | (const, 0x845fd1, 8) | inferred |
| 68 | 0x659778 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x659778 | if ((unique, 0x31600, 1)) goto (ram, 0x65985c, 1) |  | (ram, 0x65985c, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x659778 | (unique, 0x100000fb, 1) = copy((const, 0x0, 1)) | (unique, 0x100000fb, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x65977c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | inferred |
| 72 | 0x659788 | (ram, 0x31a710, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 73 | 0x659788 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x105, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x105, 4) | inferred |
| 74 | 0x659794 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | inferred |
| 75 | 0x659798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 76 | 0x6597a0 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000103, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000103, 8), ... | inferred |
| 77 | 0x6597a0 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x11e, 4) | inferred |
| 78 | 0x6597a0 | (unique, 0x10000103, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x10000103, 8) | (const, 0x8362cc, 8) | inferred |
| 79 | 0x6597b4 | branch((ram, 0x659804, 1)) |  | (ram, 0x659804, 1) | inferred |
| 80 | 0x6597b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 81 | 0x6597c4 | (ram, 0x31a710, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 82 | 0x6597c4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1b9, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1b9, 4) | inferred |
| 83 | 0x6597c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 84 | 0x6597cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc94, 8) | inferred |
| 85 | 0x6597d4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000013b, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000013b, 8), ... | inferred |
| 86 | 0x6597d4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1ca, 4) | inferred |
| 87 | 0x6597d4 | (unique, 0x1000013b, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x1000013b, 8) | (const, 0x8646a4, 8) | inferred |
| 88 | 0x6597dc | (register, 0x4000, 8) = (ram, 0x323450, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x323450, 8), (const, 0x38, 8) | inferred |
| 89 | 0x6597dc | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1cf, 4) | inferred |
| 90 | 0x6597e4 | (ram, 0x3202f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3202f0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x6597e4 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x1d2, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x1d2, 4) | inferred |
| 92 | 0x6597e4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1d2, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1d2, 4) | inferred |
| 93 | 0x6597f4 | (ram, 0x659940, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8), (stack, 0xfffffffffffffc94, 4)) |  | (ram, 0x659940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 94 | 0x6597f4 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1d9, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1d9, 4) | inferred |
| 95 | 0x659800 | (ram, 0x324fa0, 8)((unique, 0x100002bb, 8), (unique, 0x100002c3, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x100002bb, 8), (unique, 0x100002c3, 8) | inferred |
| 96 | 0x659800 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x1dd, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x1dd, 4) | inferred |
| 97 | 0x659800 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x659800 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 99 | 0x659804 | (stack, 0xfffffffffffffc94, 4) = phi((stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (stack, 0xfffffffffffffc94, 4) | inferred |
| 100 | 0x659804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | inferred |
| 101 | 0x659810 | (ram, 0x31a710, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 102 | 0x659810 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x13a, 4) | inferred |
| 103 | 0x659814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | inferred |
| 104 | 0x659820 | (ram, 0x31a710, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 105 | 0x659820 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x145, 4) | inferred |
| 106 | 0x659824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | inferred |
| 107 | 0x659828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 108 | 0x659830 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000010b, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000010b, 8), ... | inferred |
| 109 | 0x659830 | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x156, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x156, 4) | inferred |
| 110 | 0x659830 | (unique, 0x1000010b, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x1000010b, 8) | (const, 0x8362cc, 8) | inferred |
| 111 | 0x659834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 112 | 0x65983c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000012b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000012b, 8) | inferred |
| 113 | 0x65983c | (stack, 0xfffffffffffffc94, 4) = indirect((stack, 0xfffffffffffffc94, 4), (const, 0x160, 4)) | (stack, 0xfffffffffffffc94, 4) | (stack, 0xfffffffffffffc94, 4), (const, 0x160, 4) | inferred |
| 114 | 0x65983c | (unique, 0x1000012b, 8) = copy((const, 0x8592ea, 8)) | (unique, 0x1000012b, 8) | (const, 0x8592ea, 8) | inferred |
| 115 | 0x659840 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x659840 | if ((unique, 0x31500, 1)) goto (ram, 0x6597b8, 1) |  | (ram, 0x6597b8, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x659848 | (ram, 0x320110, 8)((register, 0x4000, 8)) |  | (ram, 0x320110, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x65984c | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 119 | 0x659850 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 120 | 0x659854 | (ram, 0x31f660, 8)((unique, 0x23700, 8)) |  | (ram, 0x31f660, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x659858 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 122 | 0x65985c | (unique, 0x100002cb, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x100002cb, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 123 | 0x65985c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x65985c | (register, 0x4000, 1) = phi((unique, 0x100000fb, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x100000fb, 1), (register, 0x4000, 1) | inferred |
| 125 | 0x65985c | (unique, 0xc200, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8) | inferred |
| 126 | 0x659864 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 127 | 0x659868 | if ((register, 0x108, 1)) goto (ram, 0x65988c, 1) |  | (ram, 0x65988c, 1), (register, 0x108, 1) | inferred |
| 128 | 0x659888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 129 | 0x659888 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 130 | 0x65988c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 131 | 0x65988c | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -888 | local_378 | undefined8 | local | 0 | 0 | 0 |
| -876 | local_36c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x659658\n0x659778"]
    BB1["Block 1\n0x65977c\n0x6597b4"]
    BB2["Block 2\n0x659804\n0x659840"]
    BB3["Block 3\n0x6597b8\n0x659800"]
    BB4["Block 4\n0x659844\n0x659858"]
    BB5["Block 5\n0x65985c\n0x659868"]
    BB6["Block 6\n0x65988c\n0x65988c"]
    BB7["Block 7\n0x65986c\n0x659888"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659658 | 0x659778 | 0 | 2 |
| 1 | 0x65977c | 0x6597b4 | 1 | 1 |
| 2 | 0x659804 | 0x659840 | 2 | 2 |
| 3 | 0x6597b8 | 0x659800 | 1 | 1 |
| 4 | 0x659844 | 0x659858 | 1 | 1 |
| 5 | 0x65985c | 0x659868 | 2 | 2 |
| 6 | 0x65988c | 0x65988c | 1 | 0 |
| 7 | 0x65986c | 0x659888 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x659658\n0x65977b"]
    BB1["Block 1\n0x65977c\n0x65979f"]
    BB2["Block 2\n0x6597a0\n0x6597b7"]
    BB3["Block 3\n0x6597b8\n0x6597d3"]
    BB4["Block 4\n0x6597d4\n0x659803"]
    BB5["Block 5\n0x659804\n0x65982f"]
    BB6["Block 6\n0x659830\n0x659843"]
    BB7["Block 7\n0x659844\n0x65985b"]
    BB8["Block 8\n0x65985c\n0x65986b"]
    BB9["Block 9\n0x65986c\n0x65988b"]
    BB10["Block 10\n0x65988c\n0x65988f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659658 | 0x65977b | 73 |
| 1 | 0x65977c | 0x65979f | 9 |
| 2 | 0x6597a0 | 0x6597b7 | 6 |
| 3 | 0x6597b8 | 0x6597d3 | 7 |
| 4 | 0x6597d4 | 0x659803 | 12 |
| 5 | 0x659804 | 0x65982f | 11 |
| 6 | 0x659830 | 0x659843 | 5 |
| 7 | 0x659844 | 0x65985b | 6 |
| 8 | 0x65985c | 0x65986b | 4 |
| 9 | 0x65986c | 0x65988b | 8 |
| 10 | 0x65988c | 0x65988f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e5d0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x323450, 8) |
| call_arg | callee: (ram, 0x3202f0, 8) |
| call_arg | callee: (ram, 0x659940, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x320110, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadFxProject["LoadFxProject"]
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> LoadFxProject
    None_callee[""]
    LoadFxProject -->|"call"| None_callee
    strcpy_callee["strcpy"]
    LoadFxProject -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    LoadFxProject -->|"call"| strlen_callee
    AddTxdSlot_callee["AddTxdSlot"]
    LoadFxProject -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    LoadFxProject -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    LoadFxProject -->|"call"| AddRef_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    LoadFxProject -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    LoadFxProject -->|"call"| SetCurrentTxd_callee
    OpenFile_callee["OpenFile"]
    LoadFxProject -->|"call"| OpenFile_callee
    ReadLine_callee["ReadLine"]
    LoadFxProject -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadFxProject -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    LoadFxProject -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadFxProject -->|"call"| sscanf_callee
    operator_new_callee["operator_new"]
    LoadFxProject -->|"call"| operator_new_callee
    FxSystemBP_c_callee["FxSystemBP_c"]
    LoadFxProject -->|"call"| FxSystemBP_c_callee
    Load_callee["Load"]
    LoadFxProject -->|"call"| Load_callee
    AddItem_callee["AddItem"]
    LoadFxProject -->|"call"| AddItem_callee
    ReadLine_callee["ReadLine"]
    LoadFxProject -->|"call"| ReadLine_callee
    ReadLine_callee["ReadLine"]
    LoadFxProject -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadFxProject -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    LoadFxProject -->|"call"| strcmp_callee
    CloseFile_callee["CloseFile"]
    LoadFxProject -->|"call"| CloseFile_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    LoadFxProject -->|"call"| PopCurrentTxd_callee
    Optimise_callee["Optimise"]
    LoadFxProject -->|"call"| Optimise_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFxProject -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFxProject` | `FxManager_c` | `0x31a060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x659678` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x659698` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x6596a0` | No | Yes | strlen |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x65973c` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x659748` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x659750` | No | Yes | AddRef |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x659754` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x659760` | No | Yes | SetCurrentTxd |
| `OpenFile` | `—` | `0x32e5d0` | `0x659770` | No | Yes | OpenFile |
| `ReadLine` | `—` | `0x31a710` | `0x659788` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6597a0` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x6597c4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6597d4` | No | Yes | sscanf |
| `operator_new` | `FxSystemBP_c` | `0x323450` | `0x6597dc` | No | Yes | operator_new |
| `FxSystemBP_c` | `FxSystemBP_c` | `0x3202f0` | `0x6597e4` | No | Yes | FxSystemBP_c |
| `Load` | `FxSystemBP_c` | `0x659940` | `0x6597f4` | No | No |  |
| `AddItem` | `List_c` | `0x324fa0` | `0x659800` | No | Yes | AddItem |
| `ReadLine` | `—` | `0x31a710` | `0x659810` | No | Yes | ReadLine |
| `ReadLine` | `—` | `0x31a710` | `0x659820` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659830` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65983c` | No | Yes | strcmp |
| `CloseFile` | `—` | `0x320110` | `0x659848` | No | Yes | CloseFile |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x65984c` | No | Yes | PopCurrentTxd |
| `Optimise` | `FxMemoryPool_c` | `0x31f660` | `0x659854` | No | Yes | Optimise |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65988c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0e0` | — | — | DATA | No | Yes |
| `0x31a06c` | FxManager_c::LoadFxProject | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87b5c0` | — | — | INDIRECTION | No | Yes |
| `0x8dc540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxManager_c::LoadFxProject | FxManager_c | WRITE | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

