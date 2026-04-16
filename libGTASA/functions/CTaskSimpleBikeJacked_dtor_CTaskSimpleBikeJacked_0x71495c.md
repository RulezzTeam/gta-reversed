# Function: `~CTaskSimpleBikeJacked`

> **Qualified Name:** `CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71495c` |
| **Signature** | `void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x71495c` .. `0x71497f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5429
DWARF DIE: f2be56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71495c
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleBikeJacked @ 0x7148dc | CTaskSimpleBikeJacked
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5429
   DWARF DIE: f2be56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this) */

void __thiscall CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked(CTaskSimpleBikeJacked *this)

{
  ~CTaskSimpleBikeJacked(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71496c` | **CALL** | `` | `(ram, 0x7148dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x71497c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x71497c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleBikeJacked * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71495c | — |
| stmt_0 | StmtNode | call | 0x71496c | 0 |
| expr_1 | ExprNode | None (ram, 0x7148dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x71497c | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x71497c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71496c | (ram, 0x7148dc, 8)((register, 0x4000, 8)) |  | (ram, 0x7148dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x71497c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x71497c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71495c\n0x71497c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71495c | 0x71497c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71495c\n0x71497f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71495c | 0x71497f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBikeJacked * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7148dc, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleBikeJacked["~CTaskSimpleBikeJacked"]
    _CTaskSimpleBikeJacked_callee["~CTaskSimpleBikeJacked"]
    _CTaskSimpleBikeJacked -->|"call"| _CTaskSimpleBikeJacked_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleBikeJacked -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x7148dc` | `0x71496c` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x71497c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8813d8` | — | — | INDIRECTION | No | Yes |
| `0x8f4ae8` | — | — | DATA | No | Yes |
| `0x9375b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBikeJacked`

```mermaid
classDiagram
    class CTaskSimpleBikeJacked {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        AnimationId m_nFinishAnim
        CVehicle * m_pTargetVehicle
        CTaskSimpleBikeJacked()
        CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937598`
