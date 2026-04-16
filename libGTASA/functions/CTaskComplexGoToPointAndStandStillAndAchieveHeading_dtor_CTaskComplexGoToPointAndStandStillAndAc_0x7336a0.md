# Function: `~CTaskComplexGoToPointAndStandStillAndAchieveHeading`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::~CTaskComplexGoToPointAndStandStillAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7336a0` |
| **Signature** | `void ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7336a0` .. `0x7336a3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1164
DWARF DIE: fbc043
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7336a0
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: void ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x6d7518 | CTaskComplex
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 */

/* TaskGoTo.cpp:1164
   DWARF DIE: fbc043
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading
   * this) */

void __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::
~CTaskComplexGoToPointAndStandStillAndAchieveHeading
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this)

{
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e36c` | **CALL** | `` | `(ram, 0x6d7518, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x31e36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x31e36c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e360 | — |
| stmt_0 | StmtNode | call | 0x31e36c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7518, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e36c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e36c | (ram, 0x6d7518, 8)((unique, 0x10000009, 8)) |  | (ram, 0x6d7518, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x31e36c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x31e36c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e360\n0x7336a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e360 | 0x7336a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7336a0\n0x7336a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7336a0 | 0x7336a3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGoToPointAndStandStillAndAchieveHeading["~CTaskComplexGoToPointAndStandStillAndAchieveHeading"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGoToPointAndStandStillAndAchieveHeading -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x6d7518` | `0x31e36c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882930` | — | — | INDIRECTION | No | Yes |
| `0x8fa198` | — | — | DATA | No | Yes |
| `0x9391b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31e360` | CTaskComplex::~CTaskComplex | CTaskComplexGoToPointAndStandStillAndAchieveHeading::~CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
