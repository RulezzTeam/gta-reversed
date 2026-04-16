# Function: `CTaskComplexSignalAtPed`

> **Qualified Name:** `CTaskComplexSignalAtPed::CTaskComplexSignalAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e098` |
| **Signature** | `void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this, CPed * pPed, int32 initialPause, bool8 playAnimAtEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x72e098` .. `0x72e103` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3470
DWARF DIE: f9d656
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this, CPed * pPed, int32 initialPause, bool8 playAnimAtEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e098
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this, CPed * pPed, int32 initialPause, bool8 playAnimAtEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3470
   DWARF DIE: f9d656
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this, CPed *
   pPed, int32 initialPause, bool8 playAnimAtEnd) */

void __thiscall
CTaskComplexSignalAtPed::CTaskComplexSignalAtPed
          (CTaskComplexSignalAtPed *this,CPed *pPed,int32 initialPause,bool8 playAnimAtEnd)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSignalAtPed_00938b28;
  this->m_pPed = pPed;
  this->m_initialPause = 0;
  this->m_playAnimAtEnd = playAnimAtEnd;
  this->m_animsReferenced = '\0';
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e0b4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000053, 8)` | Direct function call |
| 1 | `0x72e0b4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8)` | Store value to memory address |
| 3 | `0x72e0c8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x938b28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72e0c8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72e0c8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72e0c8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72e0c8` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x72e0cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x72e0cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72e0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x72e0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72e0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 13 | `0x72e0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72e0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x72e0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72e0dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x72e0dc` | **CBRANCH** | `` | `(ram, 0x72e0f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x72e0f0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 19 | `0x72e0f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x72e0f0` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x72e0f0` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x72e100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 42 | 148 | 106 |
| playAnimAtEnd | (register, 0x4018, 1) | ? | — | 48 | 48 | 0 |
| this | (register, 0x4000, 8) | ? | — | 139 | 146 | 7 |
| initialPause | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| playAnimAtEnd | typedef bool8 uchar | 1 |
| this | CTaskComplexSignalAtPed * | 1 |
| initialPause | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e098 | — |
| block_1 | BlockNode | B1 | 0x72e0f4 | — |
| block_2 | BlockNode | B2 | 0x72e0e0 | — |
| stmt_0 | StmtNode | call | 0x72e0b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e0b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72e0c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72e0c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x938b28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e0c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72e0c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e0c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72e0c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x72e0cc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72e0cc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x72e0d0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x72e0d0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x72e0d4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x72e0d4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x72e0d8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x72e0d8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72e0dc | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x72e0dc | 17 |
| expr_35 | ExprNode | None (ram, 0x72e0f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x72e0f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_38 | StmtNode | return | 0x72e0f0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e0f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72e0f0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | return | 0x72e100 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e0b4 | (ram, 0x329ba0, 8)((unique, 0x10000053, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | inferred |
| 1 | 0x72e0b4 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72e0c8 | *((unique, 0x1000004b, 8)) = (unique, 0x1000005b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | exact |
| 3 | 0x72e0c8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x938b28, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x938b28, 8) | inferred |
| 4 | 0x72e0c8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72e0c8 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72e0c8 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72e0c8 | (unique, 0x1000005b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x72e0cc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x72e0cc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x72e0d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x72e0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x72e0d4 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 13 | 0x72e0d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x72e0d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x72e0d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 16 | 0x72e0dc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72e0dc | if ((unique, 0x31600, 1)) goto (ram, 0x72e0f4, 1) |  | (ram, 0x72e0f4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x72e0f0 | (ram, 0x325aa0, 8)((unique, 0x10000063, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | inferred |
| 19 | 0x72e0f0 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x72e0f0 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x72e0f0 | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x72e100 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72e098\n0x72e0dc"]
    BB1["Block 1\n0x72e0f4\n0x72e100"]
    BB2["Block 2\n0x72e0e0\n0x72e0f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e098 | 0x72e0dc | 0 | 2 |
| 1 | 0x72e0f4 | 0x72e100 | 1 | 0 |
| 2 | 0x72e0e0 | 0x72e0f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72e098\n0x72e0df"]
    BB1["Block 1\n0x72e0e0\n0x72e0f3"]
    BB2["Block 2\n0x72e0f4\n0x72e103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e098 | 0x72e0df | 18 |
| 1 | 0x72e0e0 | 0x72e0f3 | 5 |
| 2 | 0x72e0f4 | 0x72e103 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | playAnimAtEnd | typedef bool8 uchar |
| parameter | this | CTaskComplexSignalAtPed * |
| parameter | initialPause | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSignalAtPed["CTaskComplexSignalAtPed"]
    CTaskComplexSignalAtPed_caller["CTaskComplexSignalAtPed"]
    CTaskComplexSignalAtPed_caller --> CTaskComplexSignalAtPed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexSignalAtPed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexSignalAtPed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x31aa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72e0b4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72e0f0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e5f8` | — | — | DATA | No | Yes |
| `0x31aa9c` | CTaskComplexSignalAtPed::CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | COMPUTED_CALL | Yes | Yes |
| `0x882550` | — | — | INDIRECTION | No | Yes |
| `0x8f9248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSignalAtPed::CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
