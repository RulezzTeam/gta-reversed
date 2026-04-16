# Function: `~FxInfoManager_c`

> **Qualified Name:** `FxInfoManager_c::~FxInfoManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3218a0` |
| **Signature** | `void ~FxInfoManager_c(FxInfoManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3218a0` .. `0x3218af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3218a0
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ~FxInfoManager_c(FxInfoManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxInfoManager_c @ 0x539ba8 | FxInfoManager_c
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 */

void __thiscall FxInfoManager_c::~FxInfoManager_c(FxInfoManager_c *this)

{
  ~FxInfoManager_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3218ac` | **CALL** | `` | `(ram, 0x539ba8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3218ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfoManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3218a0 | — |
| stmt_0 | StmtNode | call | 0x3218ac | 0 |
| expr_1 | ExprNode | None (ram, 0x539ba8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3218ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3218ac | (ram, 0x539ba8, 8)((register, 0x4000, 8)) |  | (ram, 0x539ba8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3218ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3218a0\n0x3218ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3218a0 | 0x3218ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3218a0\n0x3218af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3218a0 | 0x3218af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x539ba8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInfoManager_c["~FxInfoManager_c"]
    _FxPrimBP_c_caller["~FxPrimBP_c"]
    _FxPrimBP_c_caller --> _FxInfoManager_c
    _FxInfoManager_c_callee["~FxInfoManager_c"]
    _FxInfoManager_c -->|"call"| _FxInfoManager_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxPrimBP_c` | `FxPrimBP_c` | `0x53ea08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInfoManager_c` | `FxInfoManager_c` | `0x539ba8` | `0x3218ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ea5c` | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxInfoManager_c::~FxInfoManager_c | FxInfoManager_c | DATA | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

