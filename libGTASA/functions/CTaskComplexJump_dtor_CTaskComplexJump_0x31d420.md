# Function: `~CTaskComplexJump`

> **Qualified Name:** `CTaskComplexJump::~CTaskComplexJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d420` |
| **Signature** | `void ~CTaskComplexJump(CTaskComplexJump * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d420` .. `0x31d42f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d420
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: void ~CTaskComplexJump(CTaskComplexJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexJump @ 0x7476a4 | CTaskComplexJump
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 */

void __thiscall CTaskComplexJump::~CTaskComplexJump(CTaskComplexJump *this)

{
  ~CTaskComplexJump(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d42c` | **CALL** | `` | `(ram, 0x7476a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexJump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d420 | — |
| stmt_0 | StmtNode | call | 0x31d42c | 0 |
| expr_1 | ExprNode | None (ram, 0x7476a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d42c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d42c | (ram, 0x7476a4, 8)((register, 0x4000, 8)) |  | (ram, 0x7476a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d420\n0x31d42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d420 | 0x31d42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d420\n0x31d42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d420 | 0x31d42f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7476a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexJump["~CTaskComplexJump"]
    _CTaskComplexClimb_caller["~CTaskComplexClimb"]
    _CTaskComplexClimb_caller --> _CTaskComplexJump
    _CTaskComplexJump_callee["~CTaskComplexJump"]
    _CTaskComplexJump -->|"call"| _CTaskComplexJump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexClimb` | `CTaskComplexClimb` | `0x4fdd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexJump` | `CTaskComplexJump` | `0x7476a4` | `0x31d42c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fdda0` | CTaskComplexClimb::~CTaskComplexClimb | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexJump::~CTaskComplexJump | CTaskComplexJump | DATA | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
