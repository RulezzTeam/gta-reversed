# Function: `~FxInterpInfo_c`

> **Qualified Name:** `FxInterpInfo_c::~FxInterpInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319490` |
| **Signature** | `void ~FxInterpInfo_c(FxInterpInfo_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo_c` |
| **Class** | `FxInterpInfo_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319490` .. `0x31949f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319490
 * Qualified namespace: FxInterpInfo_c
 * Class / struct (namespace): FxInterpInfo_c
 * Signature: void ~FxInterpInfo_c(FxInterpInfo_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxInterpInfo_c @ 0x53ce50 | FxInterpInfo_c
 * TYPE: FxInterpInfo_c * | FxInterpInfo_c
 */

void __thiscall FxInterpInfo_c::~FxInterpInfo_c(FxInterpInfo_c *this)

{
  ~FxInterpInfo_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31949c` | **CALL** | `` | `(ram, 0x53ce50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31949c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInterpInfo_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319490 | — |
| stmt_0 | StmtNode | call | 0x31949c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ce50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31949c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31949c | (ram, 0x53ce50, 8)((register, 0x4000, 8)) |  | (ram, 0x53ce50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31949c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319490\n0x31949c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319490 | 0x31949c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319490\n0x31949f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319490 | 0x31949f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ce50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInterpInfo_c["~FxInterpInfo_c"]
    _FxInfoHeatHaze_c_caller["~FxInfoHeatHaze_c"]
    _FxInfoHeatHaze_c_caller --> _FxInterpInfo_c
    _FxInfoSpriteRect_c_caller["~FxInfoSpriteRect_c"]
    _FxInfoSpriteRect_c_caller --> _FxInterpInfo_c
    _FxInfoHeatHaze_c_caller["~FxInfoHeatHaze_c"]
    _FxInfoHeatHaze_c_caller --> _FxInterpInfo_c
    _FxInfoSpriteRect_c_caller["~FxInfoSpriteRect_c"]
    _FxInfoSpriteRect_c_caller --> _FxInterpInfo_c
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInterpInfo_c -->|"call"| _FxInterpInfo_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxInfoHeatHaze_c` | `FxInfoHeatHaze_c` | `0x53cbac` |
| `~FxInfoSpriteRect_c` | `FxInfoSpriteRect_c` | `0x53cb78` |
| `~FxInfoHeatHaze_c` | `FxInfoHeatHaze_c` | `0x53cbc0` |
| `~FxInfoSpriteRect_c` | `FxInfoSpriteRect_c` | `0x53cb64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x53ce50` | `0x31949c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53cb98` | FxInfoSpriteRect_c::~FxInfoSpriteRect_c | FxInfoSpriteRect_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cbe0` | FxInfoHeatHaze_c::~FxInfoHeatHaze_c | FxInfoHeatHaze_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cb74` | FxInfoSpriteRect_c::~FxInfoSpriteRect_c | FxInfoSpriteRect_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cbbc` | FxInfoHeatHaze_c::~FxInfoHeatHaze_c | FxInfoHeatHaze_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfo_c`

```mermaid
classDiagram
    class FxInterpInfo_c {
        _func_int * * _vptr$FxInterpInfo_c
        bool8 m_looped
        int8 m_numKeys
        int8 m_numAttribs
        uint16 * m_times
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        FxInterpInfo_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c9f8`
