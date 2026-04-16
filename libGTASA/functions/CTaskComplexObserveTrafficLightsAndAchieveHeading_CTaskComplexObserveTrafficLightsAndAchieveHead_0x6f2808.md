# Function: `CTaskComplexObserveTrafficLightsAndAchieveHeading`

> **Qualified Name:** `CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2808` |
| **Signature** | `void CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iDuration, float fTargetHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Class** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f2808` .. `0x6f284f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1960
DWARF DIE: ed9e49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iDuration, float fTargetHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2808
 * Qualified namespace: CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Class / struct (namespace): CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Signature: void CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this, int iDuration, float fTargetHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexObserveTrafficLightsAndAchieveHeading * | CTaskComplexObserveTrafficLightsAndAchieveHeading
 * TYPE: float | float
 * TYPE: int | int
 */

/* TaskBasic.cpp:1960
   DWARF DIE: ed9e49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading
   * this, int iDuration, float fTargetHeading) */

void __thiscall
CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading
          (CTaskComplexObserveTrafficLightsAndAchieveHeading *this,int iDuration,
          float fTargetHeading)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iDuration = iDuration;
  this->m_fTargetHeading = fTargetHeading;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexObserveTrafficLightsAndAchieveHeading_00934b30;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2824` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000041, 8)` | Direct function call |
| 1 | `0x6f2824` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f2830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f2834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x6f2834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f283c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 7 | `0x6f283c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x934b30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f283c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f283c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f283c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f283c` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 12 | `0x6f284c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 95 | 100 | 5 |
| fTargetHeading | (register, 0x5000, 4) | ? | — | 34 | 34 | 0 |
| iDuration | (register, 0x4008, 4) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLightsAndAchieveHeading * | 1 |
| fTargetHeading | float | 1 |
| iDuration | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2808 | — |
| stmt_0 | StmtNode | call | 0x6f2824 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2824 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f2830 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f2830 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f2834 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f2834 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f283c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f283c | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x934b30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f283c | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f283c | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f283c | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f283c | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000011, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f284c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2824 | (ram, 0x329ba0, 8)((unique, 0x10000041, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | inferred |
| 1 | 0x6f2824 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f2830 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f2830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f2834 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 5 | 0x6f2834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6f283c | *((unique, 0x10000039, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | exact |
| 7 | 0x6f283c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x934b30, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x934b30, 8) | inferred |
| 8 | 0x6f283c | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f283c | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f283c | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f283c | (unique, 0x10000049, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000011, 8) | inferred |
| 12 | 0x6f284c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2808\n0x6f284c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2808 | 0x6f284c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2808\n0x6f284f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2808 | 0x6f284f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLightsAndAc... |
| parameter | fTargetHeading | float |
| parameter | iDuration | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexObserveTrafficLightsAndAchieveHeading["CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    CTaskComplexObserveTrafficLightsAndAchieveHeading_caller["CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    CTaskComplexObserveTrafficLightsAndAchieveHeading_caller --> CTaskComplexObserveTrafficLightsAndAchieveHeading
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexObserveTrafficLightsAndAchieveHeading -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x32b340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f2824` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a50` | — | — | DATA | No | Yes |
| `0x32b34c` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | COMPUTED_CALL | Yes | Yes |
| `0x87f820` | — | — | INDIRECTION | No | Yes |
| `0x8edc30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexObserveTrafficLightsAndAchieveHeading::CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLightsAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLightsAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        virtual ~CTaskComplexObserveTrafficLightsAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b20`
