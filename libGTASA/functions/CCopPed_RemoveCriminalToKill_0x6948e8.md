# Function: `RemoveCriminalToKill`

> **Qualified Name:** `CCopPed::RemoveCriminalToKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6948e8` |
| **Signature** | `void RemoveCriminalToKill(CCopPed * this, CPed * pCriminal, int32 i)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6948e8` .. `0x69491b` |

## Function Metadata

**Comment:**

CopPed.cpp:640
DWARF DIE: d24a21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveCriminalToKill(CCopPed * this, CPed * pCriminal, int32 i)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6948e8
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void RemoveCriminalToKill(CCopPed * this, CPed * pCriminal, int32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CCopPed * | CCopPed
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:640
   DWARF DIE: d24a21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveCriminalToKill(CCopPed * this, CPed * pCriminal, int32 i) */

void __thiscall CCopPed::RemoveCriminalToKill(CCopPed *this,CPed *pCriminal,int32 i)

{
  if (this->m_aCriminalsImAfter[i] != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)this->m_aCriminalsImAfter[i],(CEntity **)(this->m_aCriminalsImAfter + i));
    this->m_aCriminalsImAfter[i] = (CPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6948e8` | **INT_SEXT** | `(unique, 0x1000002a, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6948e8` | **INT_SEXT** | `(unique, 0x10000032, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6948ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6948ec` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6948ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6948f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6948f0` | **CBRANCH** | `` | `(ram, 0x694918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x694900` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x694900` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005a, 8), (unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x694908` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000007a, 8), (unique, 0x10000082, 8)` | Direct function call |
| 10 | `0x694908` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x694908` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x69490c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x694918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 109 | 112 | 3 |
| pCriminal | (register, 0x4008, 8) | ? | — | — | — | — |
| i | (register, 0x4010, 4) | ? | — | 106 | 107 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |
| pCriminal | CPed * | 1 |
| i | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6948e8 | — |
| block_1 | BlockNode | B1 | 0x6948f4 | — |
| block_2 | BlockNode | B2 | 0x694918 | — |
| stmt_0 | StmtNode | assignment | 0x6948e8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6948e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6948ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6948ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6948ec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (unique, 0x1000002a, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x6948f0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6948f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x694918, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x694900 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x694900 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005a, 8), (unique, 0x10000032, 8), (const... | — | — |
| stmt_18 | StmtNode | call | 0x694908 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x694908 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694908 | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | store | 0x69490c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x694918 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6948e8 | (unique, 0x1000002a, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x1000002a, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x6948e8 | (unique, 0x10000032, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000032, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x6948ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6948ec | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 4 | 0x6948ec | (unique, 0xc200, 8) = ptradd((unique, 0x10000042, 8), (unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6948f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6948f0 | if ((unique, 0x31600, 1)) goto (ram, 0x694918, 1) |  | (ram, 0x694918, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x694900 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 8 | 0x694900 | (unique, 0x23700, 8) = ptradd((unique, 0x1000005a, 8), (unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005a, 8), (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 9 | 0x694908 | (ram, 0x32e120, 8)((unique, 0x1000007a, 8), (unique, 0x10000082, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | inferred |
| 10 | 0x694908 | (unique, 0x1000007a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x694908 | (unique, 0x10000082, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x69490c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 13 | 0x694918 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6948e8\n0x6948f0"]
    BB1["Block 1\n0x6948f4\n0x694914"]
    BB2["Block 2\n0x694918\n0x694918"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6948e8 | 0x6948f0 | 0 | 2 |
| 1 | 0x6948f4 | 0x694914 | 1 | 1 |
| 2 | 0x694918 | 0x694918 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6948e8\n0x6948f3"]
    BB1["Block 1\n0x6948f4\n0x694917"]
    BB2["Block 2\n0x694918\n0x69491b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6948e8 | 0x6948f3 | 3 |
| 1 | 0x6948f4 | 0x694917 | 9 |
| 2 | 0x694918 | 0x69491b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |
| parameter | pCriminal | CPed * |
| parameter | i | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCriminalToKill["RemoveCriminalToKill"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveCriminalToKill -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694908` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca00` | — | — | INDIRECTION | No | Yes |
| `0x8e1cf0` | — | — | DATA | No | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
