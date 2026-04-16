# Function: `~CTaskSimplePlayHandSignalAnim`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d855c` |
| **Signature** | `void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6d855c` .. `0x6d857f` |

## Function Metadata

**Comment:**

TaskAnims.cpp:548
DWARF DIE: e884ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d855c
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimplePlayHandSignalAnim @ 0x6d845c | CTaskSimplePlayHandSignalAnim
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.cpp:548
   DWARF DIE: e884ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim *
   this) */

void __thiscall
CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim *this)

{
  ~CTaskSimplePlayHandSignalAnim(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d856c` | **CALL** | `` | `(ram, 0x6d845c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6d857c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6d857c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayHandSignalAnim * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d855c | — |
| stmt_0 | StmtNode | call | 0x6d856c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d845c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d857c | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d857c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d856c | (ram, 0x6d845c, 8)((register, 0x4000, 8)) |  | (ram, 0x6d845c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6d857c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6d857c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d855c\n0x6d857c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d855c | 0x6d857c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d855c\n0x6d857f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d855c | 0x6d857f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d845c, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimplePlayHandSignalAnim["~CTaskSimplePlayHandSignalAnim"]
    _CTaskSimplePlayHandSignalAnim_callee["~CTaskSimplePlayHandSignalAnim"]
    _CTaskSimplePlayHandSignalAnim -->|"call"| _CTaskSimplePlayHandSignalAnim_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimplePlayHandSignalAnim -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d845c` | `0x6d856c` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x6d857c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb28` | — | — | INDIRECTION | No | Yes |
| `0x8ea558` | — | — | DATA | No | Yes |
| `0x933730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
