# Function: `~CTaskComplexCrossRoadLookAndAchieveHeading`

> **Qualified Name:** `CTaskComplexCrossRoadLookAndAchieveHeading::~CTaskComplexCrossRoadLookAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2a08` |
| **Signature** | `void ~CTaskComplexCrossRoadLookAndAchieveHeading(CTaskComplexCrossRoadLookAndAchieveHeading * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Class** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6f2a08` .. `0x6f2a0b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2121
DWARF DIE: eda2c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskComplexCrossRoadLookAndAchieveHeading(CTaskComplexCrossRoadLookAndAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2a08
 * Qualified namespace: CTaskComplexCrossRoadLookAndAchieveHeading
 * Class / struct (namespace): CTaskComplexCrossRoadLookAndAchieveHeading
 * Signature: void ~CTaskComplexCrossRoadLookAndAchieveHeading(CTaskComplexCrossRoadLookAndAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x6d7518 | CTaskComplex
 * TYPE: CTaskComplexCrossRoadLookAndAchieveHeading * | CTaskComplexCrossRoadLookAndAchieveHeading
 */

/* TaskBasic.cpp:2121
   DWARF DIE: eda2c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   ~CTaskComplexCrossRoadLookAndAchieveHeading(CTaskComplexCrossRoadLookAndAchieveHeading * this) */

void __thiscall
CTaskComplexCrossRoadLookAndAchieveHeading::~CTaskComplexCrossRoadLookAndAchieveHeading
          (CTaskComplexCrossRoadLookAndAchieveHeading *this)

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
| this | CTaskComplexCrossRoadLookAndAchieveHeading * | 1 |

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
    BB0["Block 0\n0x31e360\n0x6f2a08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e360 | 0x6f2a08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2a08\n0x6f2a0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2a08 | 0x6f2a0b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCrossRoadLookAndAchieveHe... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCrossRoadLookAndAchieveHeading["~CTaskComplexCrossRoadLookAndAchieveHeading"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexCrossRoadLookAndAchieveHeading -->|"call"| _CTaskComplex_callee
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
| `0x87f860` | — | — | INDIRECTION | No | Yes |
| `0x8edd20` | — | — | DATA | No | Yes |
| `0x934ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31e360` | CTaskComplex::~CTaskComplex | CTaskComplexCrossRoadLookAndAchieveHeading::~CTaskComplexCrossRoadLookAndAchieveHeading | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexCrossRoadLookAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexCrossRoadLookAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        virtual ~CTaskComplexCrossRoadLookAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b98`
