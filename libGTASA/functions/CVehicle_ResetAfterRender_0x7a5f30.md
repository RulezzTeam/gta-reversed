# Function: `ResetAfterRender`

> **Qualified Name:** `CVehicle::ResetAfterRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5f30` |
| **Signature** | `void ResetAfterRender(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7a5f30` .. `0x7a5f87` |

## Function Metadata

**Comment:**

Vehicle.cpp:850
DWARF DIE: 11bb30e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetAfterRender(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5f30
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ResetAfterRender(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ResetEditableMaterials @ 0x3318c0 | CVehicleModelInfo
 * CALLEE: CustomCarPlate_AfterRenderingStop @ 0x3279c0 | CAutomobile
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:850
   DWARF DIE: 11bb30e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetAfterRender(CVehicle * this) */

void __thiscall CVehicle::ResetAfterRender(CVehicle *this)

{
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  CVehicleModelInfo::ResetEditableMaterials
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  if (this->m_baseVehicleType != 0) {
    return;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CAutomobile * pAutomobile@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CAutomobile::CustomCarPlate_AfterRenderingStop
            ((CAutomobile *)this,
             (CVehicleModelInfo *)
             CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5f48` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 1 | `0x7a5f4c` | **LOAD** | `(unique, 0x10000084, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7a5f4c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a5f4c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a5f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a5f4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 6 | `0x7a5f50` | **CALL** | `` | `(ram, 0x3318c0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x7a5f54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7a5f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a5f58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7a5f58` | **CBRANCH** | `` | `(ram, 0x7a5f68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a5f64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x7a5f6c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x7a5f6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7a5f6c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a5f6c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a5f6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000064, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a5f7c` | **LOAD** | `(unique, 0x1000008c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x7a5f7c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a5f7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a5f7c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 21 | `0x7a5f84` | **CALL** | `` | `(ram, 0x3279c0, 8), (unique, 0x10000094, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x7a5f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x7a5f84` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 115 | 129 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5f30 | — |
| block_1 | BlockNode | B1 | 0x7a5f68 | — |
| block_2 | BlockNode | B2 | 0x7a5f5c | — |
| stmt_0 | StmtNode | call | 0x7a5f48 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7a5f4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000084, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5f4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5f4c | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5f4c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5f4c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000084, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7a5f50 | 6 |
| expr_13 | ExprNode | None (ram, 0x3318c0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7a5f54 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5f54 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5f58 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a5f58 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a5f68, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7a5f64 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7a5f6c | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5f6c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5f6c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5f6c | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5f6c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000064, 8), (const, 0x32, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7a5f7c | 17 |
| expr_35 | ExprNode | (unique, 0x1000008c, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5f7c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5f7c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5f7c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7a5f84 | 21 |
| expr_43 | ExprNode | None (ram, 0x3279c0, 8), (unique, 0x10000094, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | return | 0x7a5f84 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5f84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5f48 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 1 | 0x7a5f4c | (unique, 0x10000084, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000084, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7a5f4c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a5f4c | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a5f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7a5f4c | (register, 0x4000, 8) = cast((unique, 0x10000084, 8)) | (register, 0x4000, 8) | (unique, 0x10000084, 8) | inferred |
| 6 | 0x7a5f50 | (ram, 0x3318c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3318c0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7a5f54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7a5f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 9 | 0x7a5f58 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7a5f58 | if ((unique, 0x31500, 1)) goto (ram, 0x7a5f68, 1) |  | (ram, 0x7a5f68, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7a5f64 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x7a5f6c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x7a5f6c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x7a5f6c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a5f6c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a5f6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000064, 8), (const, 0x32, 8) | inferred |
| 17 | 0x7a5f7c | (unique, 0x1000008c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000008c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x7a5f7c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 19 | 0x7a5f7c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7a5f7c | (register, 0x4008, 8) = cast((unique, 0x1000008c, 8)) | (register, 0x4008, 8) | (unique, 0x1000008c, 8) | inferred |
| 21 | 0x7a5f84 | (ram, 0x3279c0, 8)((unique, 0x10000094, 8), (register, 0x4008, 8)) |  | (ram, 0x3279c0, 8), (unique, 0x10000094, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x7a5f84 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x7a5f84 | (unique, 0x10000094, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5f30\n0x7a5f58"]
    BB1["Block 1\n0x7a5f68\n0x7a5f84"]
    BB2["Block 2\n0x7a5f5c\n0x7a5f64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5f30 | 0x7a5f58 | 0 | 2 |
| 1 | 0x7a5f68 | 0x7a5f84 | 1 | 0 |
| 2 | 0x7a5f5c | 0x7a5f64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5f30\n0x7a5f5b"]
    BB1["Block 1\n0x7a5f5c\n0x7a5f67"]
    BB2["Block 2\n0x7a5f68\n0x7a5f87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5f30 | 0x7a5f5b | 11 |
| 1 | 0x7a5f5c | 0x7a5f67 | 3 |
| 2 | 0x7a5f68 | 0x7a5f87 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3318c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3279c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetAfterRender["ResetAfterRender"]
    ResetAfterRender_caller["ResetAfterRender"]
    ResetAfterRender_caller --> ResetAfterRender
    RwRenderStateSet_callee["RwRenderStateSet"]
    ResetAfterRender -->|"call"| RwRenderStateSet_callee
    ResetEditableMaterials_callee["ResetEditableMaterials"]
    ResetAfterRender -->|"call"| ResetEditableMaterials_callee
    CustomCarPlate_AfterRenderingStop_callee["CustomCarPlate_AfterRenderingStop"]
    ResetAfterRender -->|"call"| CustomCarPlate_AfterRenderingStop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetAfterRender` | `CVehicle` | `0x323c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7a5f48` | No | Yes | RwRenderStateSet |
| `ResetEditableMaterials` | `CVehicleModelInfo` | `0x3318c0` | `0x7a5f50` | No | Yes | ResetEditableMaterials |
| `CustomCarPlate_AfterRenderingStop` | `CAutomobile` | `0x3279c0` | `0x7a5f84` | No | Yes | CustomCarPlate_AfterRenderingStop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ef0` | — | — | DATA | No | Yes |
| `0x323c8c` | CVehicle::ResetAfterRender | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8857f8` | — | — | INDIRECTION | No | Yes |
| `0x906850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::ResetAfterRender | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
