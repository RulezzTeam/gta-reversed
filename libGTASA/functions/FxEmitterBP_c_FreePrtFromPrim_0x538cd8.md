# Function: `FreePrtFromPrim`

> **Qualified Name:** `FxEmitterBP_c::FreePrtFromPrim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538cd8` |
| **Signature** | `bool8 FreePrtFromPrim(FxEmitterBP_c * this, FxSystem_c * pFxSys)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x538cd8` .. `0x538d33` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1875
DWARF DIE: 7702d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 FreePrtFromPrim(FxEmitterBP_c * this, FxSystem_c * pFxSys)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x538cd8
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: bool8 FreePrtFromPrim(FxEmitterBP_c * this, FxSystem_c * pFxSys)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: ReturnParticle @ 0x3251c0 | FxManager_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: List_c * | List_c
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 */

/* fxEmitter.cpp:1875
   DWARF DIE: 7702d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 FreePrtFromPrim(FxEmitterBP_c * this, FxSystem_c * pFxSys) */

bool8 __thiscall FxEmitterBP_c::FreePrtFromPrim(FxEmitterBP_c *this,FxSystem_c *pFxSys)

{
  List_c *this_00;
  List_c *pLVar1;
  FxEmitterPrt_c *prtPtr;
  
                    /* Unresolved local var: FxEmitterPrt_c * pPrt@[???] */
  this_00 = &(this->super_FxPrimBP_c).m_particleList;
  pLVar1 = this_00;
  do {
    prtPtr = (FxEmitterPrt_c *)pLVar1->m_head;
    if (prtPtr == (FxEmitterPrt_c *)0x0) {
      return '\0';
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: FxEmitterPrt_c * pPrtNext@[???] */
    pLVar1 = (List_c *)&(prtPtr->super_Particle_c).super_ListItem_c.m_next;
  } while (prtPtr->m_fxSysPtr != pFxSys);
  List_c::RemoveItem(this_00,(ListItem_c *)prtPtr);
  FxManager_c::ReturnParticle(&g_fxMan,prtPtr);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538ce4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x538ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000022, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x538ce8` | **COPY** | `(unique, 0x10000072, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3 | `0x538cec` | **LOAD** | `(unique, 0x1000007a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 4 | `0x538cec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000072, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x538cec` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x538cec` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 7 | `0x538cf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x538cf0` | **CBRANCH** | `` | `(ram, 0x538d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x538cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x538cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x538cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 12 | `0x538cfc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x538cfc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x538cfc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x538cfc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 16 | `0x538d00` | **CBRANCH** | `` | `(ram, 0x538cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x538d08` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 18 | `0x538d08` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 19 | `0x538d18` | **CALL** | `` | `(ram, 0x3251c0, 8), (unique, 0x1000001a, 8), (register, 0x4098, 8)` | Direct function call |
| 20 | `0x538d18` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x538d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x538d30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x538d30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x538d30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFxSys | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |
| pLVar1 | (unique, 0x23700, 8) | ? | — | 138 | 173 | 35 |
| pLVar1 | (unique, 0x10000072, 8) | ? | — | 138 | 171 | 33 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 138 | 163 | 25 |
| this_00 | (unique, 0x23700, 8) | ? | — | 50 | 171 | 121 |
| prtPtr | (register, 0x4098, 8) | ? | — | 26 | 174 | 148 |
| this | (register, 0x4000, 8) | ? | — | 161 | 161 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFxSys | FxSystem_c * | 1 |
| this | FxEmitterBP_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (register, 0x4040, 8) | 0x538cec | PTRSUB@0x538cec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x538cd8 | — |
| block_1 | BlockNode | B1 | 0x538cec | — |
| block_2 | BlockNode | B2 | 0x538d24 | — |
| block_3 | BlockNode | B3 | 0x538cf4 | — |
| block_4 | BlockNode | B4 | 0x538d04 | — |
| stmt_0 | StmtNode | assignment | 0x538ce4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x538ce4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000022, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x538ce8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000072, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | load | 0x538cec | 3 |
| expr_7 | ExprNode | (unique, 0x1000007a, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x538cec | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000072, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x538cec | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x538cec | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x538cf0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x538cf0 | 8 |
| expr_17 | ExprNode | None (ram, 0x538d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x538cf4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x538cf4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x538cf8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x538cfc | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x538cfc | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x538cfc | 14 |
| expr_29 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x538cfc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000082, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x538d00 | 16 |
| expr_33 | ExprNode | None (ram, 0x538cec, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x538d08 | 17 |
| expr_35 | ExprNode | None (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x538d08 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | call | 0x538d18 | 19 |
| expr_39 | ExprNode | None (ram, 0x3251c0, 8), (unique, 0x1000001a, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x538d18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_42 | StmtNode | return | 0x538d30 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x538d30 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x538d30 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x538d30 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x538ce4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x538ce4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000022, 8), (const, 0x40, 8) | inferred |
| 2 | 0x538ce8 | (unique, 0x10000072, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000072, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x538cec | (unique, 0x1000007a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 4 | 0x538cec | (register, 0x4040, 8) = phi((unique, 0x10000072, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000072, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x538cec | (unique, 0x10000032, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x538cec | (register, 0x4098, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4098, 8) | (unique, 0x1000007a, 8) | inferred |
| 7 | 0x538cf0 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x538cf0 | if ((unique, 0x31600, 1)) goto (ram, 0x538d24, 1) |  | (ram, 0x538d24, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x538cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x538cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 11 | 0x538cf8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x538cfc | (unique, 0x10000042, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 13 | 0x538cfc | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x538cfc | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x538cfc | (unique, 0x23700, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x23700, 8) | (unique, 0x10000082, 8) | inferred |
| 16 | 0x538d00 | if ((register, 0x108, 1)) goto (ram, 0x538cec, 1) |  | (ram, 0x538cec, 1), (register, 0x108, 1) | inferred |
| 17 | 0x538d08 | (ram, 0x322060, 8)((unique, 0x23700, 8), (unique, 0x1000008a, 8)) |  | (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000008a, 8) | inferred |
| 18 | 0x538d08 | (unique, 0x1000008a, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000008a, 8) | (register, 0x4098, 8) | inferred |
| 19 | 0x538d18 | (ram, 0x3251c0, 8)((unique, 0x1000001a, 8), (register, 0x4098, 8)) |  | (ram, 0x3251c0, 8), (unique, 0x1000001a, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x538d18 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 21 | 0x538d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x538d30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x538d30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x538d30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x538cd8\n0x538ce8"]
    BB1["Block 1\n0x538cec\n0x538cf0"]
    BB2["Block 2\n0x538d24\n0x538d30"]
    BB3["Block 3\n0x538cf4\n0x538d00"]
    BB4["Block 4\n0x538d04\n0x538d30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538cd8 | 0x538ce8 | 0 | 1 |
| 1 | 0x538cec | 0x538cf0 | 2 | 2 |
| 2 | 0x538d24 | 0x538d30 | 1 | 0 |
| 3 | 0x538cf4 | 0x538d00 | 1 | 2 |
| 4 | 0x538d04 | 0x538d30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x538cd8\n0x538ceb"]
    BB1["Block 1\n0x538cec\n0x538cf3"]
    BB2["Block 2\n0x538cf4\n0x538d03"]
    BB3["Block 3\n0x538d04\n0x538d23"]
    BB4["Block 4\n0x538d24\n0x538d27"]
    BB5["Block 5\n0x538d28\n0x538d33"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x538cd8 | 0x538ceb | 5 |
| 1 | 0x538cec | 0x538cf3 | 2 |
| 2 | 0x538cf4 | 0x538d03 | 4 |
| 3 | 0x538d04 | 0x538d23 | 8 |
| 4 | 0x538d24 | 0x538d27 | 1 |
| 5 | 0x538d28 | 0x538d33 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFxSys | FxSystem_c * |
| parameter | this | FxEmitterBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x3251c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FreePrtFromPrim["FreePrtFromPrim"]
    RemoveItem_callee["RemoveItem"]
    FreePrtFromPrim -->|"call"| RemoveItem_callee
    ReturnParticle_callee["ReturnParticle"]
    FreePrtFromPrim -->|"call"| ReturnParticle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x538d08` | No | Yes | RemoveItem |
| `ReturnParticle` | `FxManager_c` | `0x3251c0` | `0x538d18` | No | Yes | ReturnParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735d0` | — | — | INDIRECTION | No | Yes |
| `0x8bc008` | — | — | DATA | No | Yes |
| `0x92c3a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxEmitterBP_c::FreePrtFromPrim | FxEmitterBP_c | WRITE | Yes | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
