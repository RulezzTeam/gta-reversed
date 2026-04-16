# Function: `FreeUpParticle`

> **Qualified Name:** `FxManager_c::FreeUpParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e8c8` |
| **Signature** | `void FreeUpParticle(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x53e8c8` .. `0x53e927` |

## Function Metadata

**Comment:**

fxManager.cpp:942
DWARF DIE: 7840fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FreeUpParticle(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e8c8
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void FreeUpParticle(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetItemOffset @ 0x323830 | List_c
 * CALLEE: FreePrtFromSystem @ 0x320fb0 | FxSystemBP_c
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxManager.cpp:942
   DWARF DIE: 7840fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FreeUpParticle(FxManager_c * this) */

void __thiscall FxManager_c::FreeUpParticle(FxManager_c *this)

{
  int iVar1;
  bool8 bVar2;
  int32 iVar3;
  int iVar4;
  FxSystem_c *pFxSys;
  
                    /* Unresolved local var: bool8 done@[???] */
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 numSystems@[???]
                       Unresolved local var: FxSystem_c * pFxSys@[???]
                       Unresolved local var: int32 sysId@[???] */
    iVar3 = List_c::GetNumItems(&this->m_fxSystemList);
    iVar4 = rand();
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = iVar4 / iVar3;
    }
    pFxSys = (FxSystem_c *)List_c::GetItemOffset(&this->m_fxSystemList,'\x01',iVar4 - iVar1 * iVar3)
    ;
  } while ((((byte)pFxSys->field_0x7a >> 5 & 1) != 0) ||
          (bVar2 = FxSystemBP_c::FreePrtFromSystem(pFxSys->m_bpPtr,pFxSys), bVar2 == '\0'));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e8d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53e8dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x53e8e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x53e8e8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x53e8e8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x53e8e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53e8e8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer division |
| 7 | `0x53e8e8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x53e8ec` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4000, 4)` | Integer multiplication |
| 9 | `0x53e8ec` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 10 | `0x53e8f8` | **CALL** | `(unique, 0x10000043, 8)` | `(ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1, 1), (unique, 0...` | Direct function call |
| 11 | `0x53e8f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 12 | `0x53e900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x53e900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53e904` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000029, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x53e904` | **CBRANCH** | `` | `(ram, 0x53e8d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x53e904` | **INT_RIGHT** | `(unique, 0x10000028, 1)` | `(unique, 0x1000004b, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x53e904` | **INT_AND** | `(unique, 0x10000029, 1)` | `(unique, 0x10000028, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x53e904` | **CAST** | `(unique, 0x1000004b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x53e908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x53e908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53e910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320fb0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x53e918` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x53e918` | **CBRANCH** | `` | `(ram, 0x53e8d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x53e924` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 204 | 204 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 28 | 37 | 9 |
| bVar2 | (register, 0x4000, 1) | ? | — | 57 | 60 | 3 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 37 | 98 | 61 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 32 | 98 | 66 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 35 | 98 | 63 |
| pFxSys | (register, 0x4000, 8) | ? | — | 57 | 207 | 150 |
| iVar4 | (register, 0x4000, 4) | ? | — | 31 | 38 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x53e8e8 | INT_MULT@0x53e8ec |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e8c8 | — |
| block_1 | BlockNode | B1 | 0x53e8d8 | — |
| block_2 | BlockNode | B2 | 0x53e8e8 | — |
| block_3 | BlockNode | B3 | 0x53e8e8 | — |
| block_4 | BlockNode | B4 | 0x53e908 | — |
| block_5 | BlockNode | B5 | 0x53e91c | — |
| stmt_0 | StmtNode | assignment | 0x53e8d4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x53e8dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53e8e4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e8e8 | 3 |
| expr_7 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53e8e8 | 4 |
| expr_9 | ExprNode | (unique, 0x6c000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x53e8e8 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53e8e8 | 6 |
| expr_13 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e8e8 | 7 |
| expr_15 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e8ec | 8 |
| expr_17 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e8ec | 9 |
| expr_19 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_20 | StmtNode | call | 0x53e8f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x53e8f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | load | 0x53e900 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53e900 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e904 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000029, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x53e904 | 15 |
| expr_31 | ExprNode | None (ram, 0x53e8d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x53e904 | 16 |
| expr_33 | ExprNode | (unique, 0x10000028, 1) (unique, 0x1000004b, 1), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53e904 | 17 |
| expr_35 | ExprNode | (unique, 0x10000029, 1) (unique, 0x10000028, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e904 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x53e908 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53e908 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | call | 0x53e910 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x320fb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x53e918 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x53e918 | 23 |
| expr_47 | ExprNode | None (ram, 0x53e8d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | return | 0x53e924 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e8d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x53e8dc | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x53e8e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x53e8e8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x53e8e8 | (unique, 0x6c000, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x53e8e8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 6 | 0x53e8e8 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x53e8e8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 8 | 0x53e8ec | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4000, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x53e8ec | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 10 | 0x53e8f8 | (unique, 0x10000043, 8) = (ram, 0x323830, 8)((unique, 0x23700, 8), (const, 0x1, 1), (unique, 0x55700, 4)) | (unique, 0x10000043, 8) | (ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1, 1), (unique,... | inferred |
| 11 | 0x53e8f8 | (register, 0x4000, 8) = cast((unique, 0x10000043, 8)) | (register, 0x4000, 8) | (unique, 0x10000043, 8) | inferred |
| 12 | 0x53e900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x53e900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 14 | 0x53e904 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000029, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000029, 1), (const, 0x0, 1) | inferred |
| 15 | 0x53e904 | if ((unique, 0x30c00, 1)) goto (ram, 0x53e8d8, 1) |  | (ram, 0x53e8d8, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x53e904 | (unique, 0x10000028, 1) = int_right((unique, 0x1000004b, 1), (const, 0x5, 4)) | (unique, 0x10000028, 1) | (unique, 0x1000004b, 1), (const, 0x5, 4) | inferred |
| 17 | 0x53e904 | (unique, 0x10000029, 1) = int_and((unique, 0x10000028, 1), (const, 0x1, 1)) | (unique, 0x10000029, 1) | (unique, 0x10000028, 1), (const, 0x1, 1) | inferred |
| 18 | 0x53e904 | (unique, 0x1000004b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000004b, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x53e908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x53e908 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x53e910 | (register, 0x4000, 1) = (ram, 0x320fb0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x320fb0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x53e918 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x53e918 | if ((unique, 0x31500, 1)) goto (ram, 0x53e8d8, 1) |  | (ram, 0x53e8d8, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x53e924 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53e8c8\n0x53e8d4"]
    BB1["Block 1\n0x53e8d8\n0x53e8e8"]
    BB2["Block 2\n0x53e8e8\n0x53e8e8"]
    BB3["Block 3\n0x53e8e8\n0x53e904"]
    BB4["Block 4\n0x53e908\n0x53e918"]
    BB5["Block 5\n0x53e91c\n0x53e924"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e8c8 | 0x53e8d4 | 0 | 1 |
| 1 | 0x53e8d8 | 0x53e8e8 | 3 | 2 |
| 2 | 0x53e8e8 | 0x53e8e8 | 1 | 1 |
| 3 | 0x53e8e8 | 0x53e904 | 2 | 2 |
| 4 | 0x53e908 | 0x53e918 | 1 | 2 |
| 5 | 0x53e91c | 0x53e924 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53e8c8\n0x53e8d7"]
    BB1["Block 1\n0x53e8d8\n0x53e907"]
    BB2["Block 2\n0x53e908\n0x53e91b"]
    BB3["Block 3\n0x53e91c\n0x53e927"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e8c8 | 0x53e8d7 | 4 |
| 1 | 0x53e8d8 | 0x53e907 | 12 |
| 2 | 0x53e908 | 0x53e91b | 5 |
| 3 | 0x53e91c | 0x53e927 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323830, 8) |
| call_arg | callee: (ram, 0x320fb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeUpParticle["FreeUpParticle"]
    FreeUpParticle_caller["FreeUpParticle"]
    FreeUpParticle_caller --> FreeUpParticle
    GetNumItems_callee["GetNumItems"]
    FreeUpParticle -->|"call"| GetNumItems_callee
    rand_callee["rand"]
    FreeUpParticle -->|"call"| rand_callee
    GetItemOffset_callee["GetItemOffset"]
    FreeUpParticle -->|"call"| GetItemOffset_callee
    FreePrtFromSystem_callee["FreePrtFromSystem"]
    FreeUpParticle -->|"call"| FreePrtFromSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FreeUpParticle` | `FxManager_c` | `0x321090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x53e8dc` | No | Yes | GetNumItems |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53e8e4` | No | Yes | rand |
| `GetItemOffset` | `List_c` | `0x323830` | `0x53e8f8` | No | Yes | GetItemOffset |
| `FreePrtFromSystem` | `FxSystemBP_c` | `0x320fb0` | `0x53e910` | No | Yes | FreePrtFromSystem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418f8` | — | — | DATA | No | Yes |
| `0x32109c` | FxManager_c::FreeUpParticle | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873d18` | — | — | INDIRECTION | No | Yes |
| `0x8bdaf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxManager_c::FreeUpParticle | FxManager_c | WRITE | Yes | Yes |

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

