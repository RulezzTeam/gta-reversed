# Function: `AddToLoadedVehiclesList`

> **Qualified Name:** `CStreaming::AddToLoadedVehiclesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4956bc` |
| **Signature** | `bool AddToLoadedVehiclesList(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x4956bc` .. `0x4957e3` |

## Function Metadata

**Comment:**

streaming.cpp:6633
DWARF DIE: 488e44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4956bc
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool AddToLoadedVehiclesList(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCarModelNeededInCurrentZone @ 0x49aaa0 | CStreaming
 * CALLEE: AddMember @ 0x31c610 | CLoadedCarGroup
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* streaming.cpp:6633
   DWARF DIE: 488e44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::AddToLoadedVehiclesList(Int32 MI)

{
  bool bVar1;
  CLoadedCarGroup *this;
  long lVar2;
  long lVar3;
  long lVar4;
  
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  *(undefined1 *)&CModelInfo::ms_modelInfoPtrs[MI][1].m_lodDistance = 0;
  if (0 < (long)CPopulation::m_nNumCarsInGroup[0x1d]) {
    lVar2 = 0;
    do {
      if ((uint)CPopulation::m_CarGroups[0x1d][lVar2] == MI) {
        this = &CPopulation::m_LoadedBoats;
        goto LAB_0049574c;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < CPopulation::m_nNumCarsInGroup[0x1d]);
  }
  bVar1 = IsCarModelNeededInCurrentZone(MI);
  if (bVar1) {
    this = &CPopulation::m_AppropriateLoadedCars;
  }
  else {
    this = &CPopulation::m_InAppropriateLoadedCars;
  }
LAB_0049574c:
  CLoadedCarGroup::AddMember(this,MI);
  lVar4 = 0;
  lVar2 = 0xd9177e;
  do {
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 Gang@[???]
                       Begin: inline bool IsCarInCarGroup(Int32 CarGroup, Int32 MI)
                       Begin: lexical_block_3_0_0
                       Unresolved local var: Int32 C@[???] */
    if (0 < (long)CPopulation::m_nNumCarsInGroup[lVar4 + 0x12]) {
      lVar3 = 0;
      do {
        if ((uint)*(ushort *)(lVar2 + lVar3 * 2) == MI) {
          CLoadedCarGroup::AddMember(CPopulation::m_LoadedGangCars + lVar4,MI);
          break;
        }
        lVar3 = lVar3 + 1;
      } while (lVar3 < CPopulation::m_nNumCarsInGroup[lVar4 + 0x12]);
    }
    lVar4 = lVar4 + 1;
    lVar2 = lVar2 + 0x2e;
    if (lVar4 == 10) {
      CLoadedCarGroup::AddMember(&ms_vehiclesLoaded,MI);
      return true;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4956e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4956e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4956e0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4956e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4956e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x4956e4` | **INDIRECT** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4956e4` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4956e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d7, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4956e4` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 9 | `0x4956ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd91b0a, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4956f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 11 | `0x4956f4` | **CBRANCH** | `` | `(ram, 0x495720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x495700` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x495704` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x495708` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x495708` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x495708` | **PTRADD** | `(unique, 0x100000af, 8)` | `(unique, 0x10000067, 8), (const, 0x1d, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x495708` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x495708` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b7, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x49570c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 20 | `0x49570c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x495710` | **CBRANCH** | `` | `(ram, 0x495738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x495714` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x49571c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x49571c` | **CBRANCH** | `` | `(ram, 0x495704, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x495724` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49aaa0, 8), (register, 0x4000, 4)` | Direct function call |
| 26 | `0x495724` | **INDIRECT** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x495728` | **CBRANCH** | `` | `(ram, 0x495744, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x495730` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x495734` | **BRANCH** | `` | `(ram, 0x49574c, 1)` | Unconditional jump to target address |
| 30 | `0x49573c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x495740` | **BRANCH** | `` | `(ram, 0x49574c, 1)` | Unconditional jump to target address |
| 32 | `0x495748` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49574c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x49574c` | **MULTIEQUAL** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x495750` | **CALL** | `` | `(ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 36 | `0x495750` | **INDIRECT** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x495764` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x49576c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xd9177e, 8)` | Direct copy/assignment of a value |
| 39 | `0x495770` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x495770` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x495770` | **MULTIEQUAL** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x495774` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x495774` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x495774` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xd91ad0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x495774` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(register, 0x40a8, 8), (const, 0x12, 8)` | Integer addition |
| 46 | `0x495774` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000077, 8), (unique, 0x100000c7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x49577c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 48 | `0x49577c` | **CBRANCH** | `` | `(ram, 0x4957ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x495780` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x495784` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 51 | `0x495784` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 52 | `0x495784` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x495784` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x495784` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 55 | `0x495788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 56 | `0x495788` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x49578c` | **CBRANCH** | `` | `(ram, 0x4957a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x495790` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x495798` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 60 | `0x495798` | **CBRANCH** | `` | `(ram, 0x495784, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4957a0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4957a0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000087, 8), (register, 0x40a8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4957a8` | **CALL** | `` | `(ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 64 | `0x4957a8` | **INDIRECT** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4957ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x4957ac` | **MULTIEQUAL** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4957b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer equality comparison (==) |
| 68 | `0x4957b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2e, 8)` | Integer addition |
| 69 | `0x4957b8` | **CBRANCH** | `` | `(ram, 0x495770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4957c8` | **CALL** | `` | `(ram, 0x31c610, 8), (unique, 0x10000057, 8), (register, 0x4000, 4)` | Direct function call |
| 71 | `0x4957c8` | **INDIRECT** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4957c8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4957e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x4957e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x4957e0` | **COPY** | `(ram, 0xd91b0a, 2)` | `(ram, 0xd91b0a, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 197 | 514 | 317 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 197 | 615 | 418 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 126 | 514 | 388 |
| bVar1 | (register, 0x4000, 1) | ? | — | 107 | 112 | 5 |
| this | (register, 0x4000, 8) | ? | — | 119 | 451 | 332 |
| this | (register, 0x4000, 8) | ? | — | 115 | 451 | 336 |
| this | (register, 0x4000, 8) | ? | — | 261 | 451 | 190 |
| this | (register, 0x4000, 8) | ? | — | 264 | 451 | 187 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 90 | 477 | 387 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 131 | 515 | 384 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 214 | 515 | 301 |
| lVar2 | (register, 0x4048, 8) | ? | — | 90 | 619 | 529 |
| lVar2 | (register, 0x4048, 8) | ? | — | 65 | 477 | 412 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 162 | 515 | 353 |
| MI | (register, 0x4000, 4) | ? | — | 36 | 258 | 222 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 178 | 474 | 296 |
| lVar3 | (register, 0x4048, 8) | ? | — | 161 | 474 | 313 |
| lVar3 | (register, 0x4048, 8) | ? | — | 158 | 474 | 316 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | 0x495770 | INT_ADD@0x495774, PTRADD@0x4957a0, INT_ADD@0x4957ac |
| this | (register, 0x4000, 8) | 0x49574c | CALL@0x495750 |
| lVar2 | (register, 0x4048, 8) | 0x495704 | PTRADD@0x495708, INT_ADD@0x495714 |
| lVar2 | (register, 0x40b8, 8) | 0x495770 | INT_ADD@0x495784, INT_ADD@0x4957b4 |
| lVar3 | (register, 0x4048, 8) | 0x495784 | INT_MULT@0x495784, INT_ADD@0x495790 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4956bc | — |
| block_1 | BlockNode | B1 | 0x4956f8 | — |
| block_2 | BlockNode | B2 | 0x495704 | — |
| block_3 | BlockNode | B3 | 0x495738 | — |
| block_4 | BlockNode | B4 | 0x495714 | — |
| block_5 | BlockNode | B5 | 0x495720 | — |
| block_6 | BlockNode | B6 | 0x495744 | — |
| block_7 | BlockNode | B7 | 0x49572c | — |
| block_8 | BlockNode | B8 | 0x49574c | — |
| block_9 | BlockNode | B9 | 0x495770 | — |
| block_10 | BlockNode | B10 | 0x495780 | — |
| block_11 | BlockNode | B11 | 0x495784 | — |
| block_12 | BlockNode | B12 | 0x4957a0 | — |
| block_13 | BlockNode | B13 | 0x495790 | — |
| block_14 | BlockNode | B14 | 0x4957ac | — |
| block_15 | BlockNode | B15 | 0x4957bc | — |
| stmt_0 | StmtNode | assignment | 0x4956e0 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4956e0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4956e0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4956e0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | store | 0x4956e4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4956e4 | 5 |
| expr_11 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4956e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4956e4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d7, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4956e4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4956ec | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (ram, 0xd91b0a, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4956f4 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4956f4 | 11 |
| expr_23 | ExprNode | None (ram, 0x495720, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x495700 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x495704 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x495708 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x495708 | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x495708 | 16 |
| expr_33 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000067, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x495708 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x495708 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b7, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x49570c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49570c | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x495710 | 21 |
| expr_43 | ExprNode | None (ram, 0x495738, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x495714 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49571c | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x49571c | 24 |
| expr_49 | ExprNode | None (ram, 0x495704, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | call | 0x495724 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x49aaa0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x495724 | 26 |
| expr_53 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (const, 0x6b, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x495728 | 27 |
| expr_55 | ExprNode | None (ram, 0x495744, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x495730 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x495734 | 29 |
| expr_59 | ExprNode | None (ram, 0x49574c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x49573c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x495740 | 31 |
| expr_63 | ExprNode | None (ram, 0x49574c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x495748 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49574c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x49574c | 34 |
| expr_69 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2) | — | — |
| stmt_70 | StmtNode | call | 0x495750 | 35 |
| expr_71 | ExprNode | None (ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x495750 | 36 |
| expr_73 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (const, 0x77, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x495764 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49576c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (const, 0xd9177e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x495770 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x495770 | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x495770 | 41 |
| expr_83 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2) | — | — |
| stmt_84 | StmtNode | load | 0x495774 | 42 |
| expr_85 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x495774 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x495774 | 44 |
| expr_89 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xd91ad0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x495774 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40a8, 8), (const, 0x12, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x495774 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000077, 8), (unique, 0x100000c7, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x49577c | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x49577c | 48 |
| expr_97 | ExprNode | None (ram, 0x4957ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x495780 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x495784 | 50 |
| expr_101 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x495784 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x495784 | 52 |
| expr_105 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x495784 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x495784 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x495788 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x495788 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (unique, 0x4a900, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x49578c | 57 |
| expr_115 | ExprNode | None (ram, 0x4957a0, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x495790 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x495798 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x495798 | 60 |
| expr_121 | ExprNode | None (ram, 0x495784, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4957a0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4957a0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x10000087, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_126 | StmtNode | call | 0x4957a8 | 63 |
| expr_127 | ExprNode | None (ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4957a8 | 64 |
| expr_129 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (const, 0x102, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4957ac | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4957ac | 66 |
| expr_133 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4957b0 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4957b4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x2e, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4957b8 | 69 |
| expr_139 | ExprNode | None (ram, 0x495770, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | call | 0x4957c8 | 70 |
| expr_141 | ExprNode | None (ram, 0x31c610, 8), (unique, 0x10000057, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4957c8 | 71 |
| expr_143 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2), (const, 0xe1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4957c8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xa729e2, 8) | — | — |
| stmt_146 | StmtNode | return | 0x4957e0 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4957e0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4957e0 | 75 |
| expr_151 | ExprNode | (ram, 0xd91b0a, 2) (ram, 0xd91b0a, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4956e0 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4956e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4956e0 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x4956e0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4956e4 | *((unique, 0x100000ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | exact |
| 5 | 0x4956e4 | (ram, 0xd91b0a, 2) = indirect((ram, 0xd91b0a, 2), (const, 0x2c, 4)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (const, 0x2c, 4) | inferred |
| 6 | 0x4956e4 | (unique, 0x100000d7, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 7 | 0x4956e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d7, 8), (const, 0x38, 8) | inferred |
| 8 | 0x4956e4 | (unique, 0x100000ef, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000ef, 8) | (unique, 0xbc00, 8) | inferred |
| 9 | 0x4956ec | (register, 0x4040, 8) = int_sext((ram, 0xd91b0a, 2)) | (register, 0x4040, 8) | (ram, 0xd91b0a, 2) | inferred |
| 10 | 0x4956f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x4956f4 | if ((unique, 0x2400, 1)) goto (ram, 0x495720, 1) |  | (ram, 0x495720, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x495700 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x495704 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x495708 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x495708 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 16 | 0x495708 | (unique, 0x100000af, 8) = ptradd((unique, 0x10000067, 8), (const, 0x1d, 8), (const, 0x2e, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000067, 8), (const, 0x1d, 8), (const, 0x2e, 8) | inferred |
| 17 | 0x495708 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 18 | 0x495708 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b7, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 19 | 0x49570c | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x49570c | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x495710 | if ((register, 0x108, 1)) goto (ram, 0x495738, 1) |  | (ram, 0x495738, 1), (register, 0x108, 1) | inferred |
| 22 | 0x495714 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x49571c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x49571c | if ((unique, 0x2400, 1)) goto (ram, 0x495704, 1) |  | (ram, 0x495704, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x495724 | (register, 0x4000, 1) = (ram, 0x49aaa0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x49aaa0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x495724 | (ram, 0xd91b0a, 2) = indirect((ram, 0xd91b0a, 2), (const, 0x6b, 4)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (const, 0x6b, 4) | inferred |
| 27 | 0x495728 | if ((register, 0x4000, 1)) goto (ram, 0x495744, 1) |  | (ram, 0x495744, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x495730 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 29 | 0x495734 | branch((ram, 0x49574c, 1)) |  | (ram, 0x49574c, 1) | inferred |
| 30 | 0x49573c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 31 | 0x495740 | branch((ram, 0x49574c, 1)) |  | (ram, 0x49574c, 1) | inferred |
| 32 | 0x495748 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 33 | 0x49574c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x49574c | (ram, 0xd91b0a, 2) = phi((ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2) | inferred |
| 35 | 0x495750 | (ram, 0x31c610, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x495750 | (ram, 0xd91b0a, 2) = indirect((ram, 0xd91b0a, 2), (const, 0x77, 4)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (const, 0x77, 4) | inferred |
| 37 | 0x495764 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x49576c | (unique, 0x23700, 8) = copy((const, 0xd9177e, 8)) | (unique, 0x23700, 8) | (const, 0xd9177e, 8) | inferred |
| 39 | 0x495770 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x495770 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x495770 | (ram, 0xd91b0a, 2) = phi((ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2) | inferred |
| 42 | 0x495774 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x495774 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 44 | 0x495774 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xd91ad0, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xd91ad0, 8) | inferred |
| 45 | 0x495774 | (unique, 0x100000c7, 8) = (register, 0x40a8, 8) + (const, 0x12, 8) | (unique, 0x100000c7, 8) | (register, 0x40a8, 8), (const, 0x12, 8) | exact |
| 46 | 0x495774 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000077, 8), (unique, 0x100000c7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000077, 8), (unique, 0x100000c7, 8), (const, 0x2, 8) | inferred |
| 47 | 0x49577c | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 48 | 0x49577c | if ((unique, 0x2400, 1)) goto (ram, 0x4957ac, 1) |  | (ram, 0x4957ac, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x495780 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x495784 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 51 | 0x495784 | (unique, 0x100000f7, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x100000f7, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 52 | 0x495784 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x495784 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x495784 | (unique, 0xe300, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8) | inferred |
| 55 | 0x495788 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4000, 4) | inferred |
| 56 | 0x495788 | (register, 0x4050, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4050, 4) | (unique, 0x4a900, 2) | inferred |
| 57 | 0x49578c | if ((register, 0x108, 1)) goto (ram, 0x4957a0, 1) |  | (ram, 0x4957a0, 1), (register, 0x108, 1) | inferred |
| 58 | 0x495790 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 59 | 0x495798 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x495798 | if ((unique, 0x2400, 1)) goto (ram, 0x495784, 1) |  | (ram, 0x495784, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x4957a0 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 62 | 0x4957a0 | (register, 0x4000, 8) = ptradd((unique, 0x10000087, 8), (register, 0x40a8, 8), (const, 0x2e, 8)) | (register, 0x4000, 8) | (unique, 0x10000087, 8), (register, 0x40a8, 8), (const, 0x2e, 8) | inferred |
| 63 | 0x4957a8 | (ram, 0x31c610, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x31c610, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x4957a8 | (ram, 0xd91b0a, 2) = indirect((ram, 0xd91b0a, 2), (const, 0x102, 4)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (const, 0x102, 4) | inferred |
| 65 | 0x4957ac | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 66 | 0x4957ac | (ram, 0xd91b0a, 2) = phi((ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2), (ram, 0xd91b0a, 2) | inferred |
| 67 | 0x4957b0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 68 | 0x4957b4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2e, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2e, 8) | exact |
| 69 | 0x4957b8 | if ((register, 0x108, 1)) goto (ram, 0x495770, 1) |  | (ram, 0x495770, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4957c8 | (ram, 0x31c610, 8)((unique, 0x10000057, 8), (register, 0x4000, 4)) |  | (ram, 0x31c610, 8), (unique, 0x10000057, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x4957c8 | (ram, 0xd91b0a, 2) = indirect((ram, 0xd91b0a, 2), (const, 0xe1, 4)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2), (const, 0xe1, 4) | inferred |
| 72 | 0x4957c8 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 73 | 0x4957e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x4957e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x4957e0 | (ram, 0xd91b0a, 2) = copy((ram, 0xd91b0a, 2)) | (ram, 0xd91b0a, 2) | (ram, 0xd91b0a, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4956bc\n0x4956f4"]
    BB1["Block 1\n0x4956f8\n0x495700"]
    BB2["Block 2\n0x495704\n0x495710"]
    BB3["Block 3\n0x495738\n0x495740"]
    BB4["Block 4\n0x495714\n0x49571c"]
    BB5["Block 5\n0x495720\n0x495728"]
    BB6["Block 6\n0x495744\n0x495748"]
    BB7["Block 7\n0x49572c\n0x495734"]
    BB8["Block 8\n0x49574c\n0x49576c"]
    BB9["Block 9\n0x495770\n0x49577c"]
    BB10["Block 10\n0x495780\n0x495780"]
    BB11["Block 11\n0x495784\n0x49578c"]
    BB12["Block 12\n0x4957a0\n0x4957a8"]
    BB13["Block 13\n0x495790\n0x495798"]
    BB14["Block 14\n0x4957ac\n0x4957b8"]
    BB15["Block 15\n0x4957bc\n0x4957e0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB9
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4956bc | 0x4956f4 | 0 | 2 |
| 1 | 0x4956f8 | 0x495700 | 1 | 1 |
| 2 | 0x495704 | 0x495710 | 2 | 2 |
| 3 | 0x495738 | 0x495740 | 1 | 1 |
| 4 | 0x495714 | 0x49571c | 1 | 2 |
| 5 | 0x495720 | 0x495728 | 2 | 2 |
| 6 | 0x495744 | 0x495748 | 1 | 1 |
| 7 | 0x49572c | 0x495734 | 1 | 1 |
| 8 | 0x49574c | 0x49576c | 3 | 1 |
| 9 | 0x495770 | 0x49577c | 2 | 2 |
| 10 | 0x495780 | 0x495780 | 1 | 1 |
| 11 | 0x495784 | 0x49578c | 2 | 2 |
| 12 | 0x4957a0 | 0x4957a8 | 1 | 1 |
| 13 | 0x495790 | 0x495798 | 1 | 2 |
| 14 | 0x4957ac | 0x4957b8 | 3 | 2 |
| 15 | 0x4957bc | 0x4957e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4956bc\n0x4956f7"]
    BB1["Block 1\n0x4956f8\n0x495703"]
    BB2["Block 2\n0x495704\n0x495713"]
    BB3["Block 3\n0x495714\n0x49571f"]
    BB4["Block 4\n0x495720\n0x49572b"]
    BB5["Block 5\n0x49572c\n0x495737"]
    BB6["Block 6\n0x495738\n0x495743"]
    BB7["Block 7\n0x495744\n0x49574b"]
    BB8["Block 8\n0x49574c\n0x49576f"]
    BB9["Block 9\n0x495770\n0x49577f"]
    BB10["Block 10\n0x495780\n0x495783"]
    BB11["Block 11\n0x495784\n0x49578f"]
    BB12["Block 12\n0x495790\n0x49579b"]
    BB13["Block 13\n0x49579c\n0x49579f"]
    BB14["Block 14\n0x4957a0\n0x4957ab"]
    BB15["Block 15\n0x4957ac\n0x4957bb"]
    BB16["Block 16\n0x4957bc\n0x4957e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4956bc | 0x4956f7 | 15 |
| 1 | 0x4956f8 | 0x495703 | 3 |
| 2 | 0x495704 | 0x495713 | 4 |
| 3 | 0x495714 | 0x49571f | 3 |
| 4 | 0x495720 | 0x49572b | 3 |
| 5 | 0x49572c | 0x495737 | 3 |
| 6 | 0x495738 | 0x495743 | 3 |
| 7 | 0x495744 | 0x49574b | 2 |
| 8 | 0x49574c | 0x49576f | 9 |
| 9 | 0x495770 | 0x49577f | 4 |
| 10 | 0x495780 | 0x495783 | 1 |
| 11 | 0x495784 | 0x49578f | 3 |
| 12 | 0x495790 | 0x49579b | 3 |
| 13 | 0x49579c | 0x49579f | 1 |
| 14 | 0x4957a0 | 0x4957ab | 3 |
| 15 | 0x4957ac | 0x4957bb | 4 |
| 16 | 0x4957bc | 0x4957e3 | 10 |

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
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ef, 8) |
| call_arg | callee: (ram, 0x49aaa0, 8) |
| call_arg | callee: (ram, 0x31c610, 8) |
| call_arg | callee: (ram, 0x31c610, 8) |
| call_arg | callee: (ram, 0x31c610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddToLoadedVehiclesList["AddToLoadedVehiclesList"]
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> AddToLoadedVehiclesList
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> AddToLoadedVehiclesList
    IsCarModelNeededInCurrentZone_callee["IsCarModelNeededInCurrentZone"]
    AddToLoadedVehiclesList -->|"call"| IsCarModelNeededInCurrentZone_callee
    AddMember_callee["AddMember"]
    AddToLoadedVehiclesList -->|"call"| AddMember_callee
    AddMember_callee["AddMember"]
    AddToLoadedVehiclesList -->|"call"| AddMember_callee
    AddMember_callee["AddMember"]
    AddToLoadedVehiclesList -->|"call"| AddMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCarModelNeededInCurrentZone` | `CStreaming` | `0x49aaa0` | `0x495724` | No | No |  |
| `AddMember` | `CLoadedCarGroup` | `0x31c610` | `0x495750` | No | Yes | AddMember |
| `AddMember` | `CLoadedCarGroup` | `0x31c610` | `0x4957a8` | No | Yes | AddMember |
| `AddMember` | `CLoadedCarGroup` | `0x31c610` | `0x4957c8` | No | Yes | AddMember |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a98` | — | — | INDIRECTION | No | Yes |
| `0x8b01d8` | — | — | DATA | No | Yes |
| `0x495454` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4959f8` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::AddToLoadedVehiclesList | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

