# Function: `Load`

> **Qualified Name:** `FxInterpInfo255_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3208f0` |
| **Signature** | `void Load(FxInterpInfo255_c * this, u_native fileId)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo255_c` |
| **Class** | `FxInterpInfo255_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3208f0` .. `0x3208ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3208f0
 * Qualified namespace: FxInterpInfo255_c
 * Class / struct (namespace): FxInterpInfo255_c
 * Signature: void Load(FxInterpInfo255_c * this, u_native fileId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x65b418 | FxInterpInfo255_c
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: FxInterpInfo255_c * | FxInterpInfo255_c
 */

void __thiscall FxInterpInfo255_c::Load(FxInterpInfo255_c *this,u_native fileId)

{
  Load(this,fileId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3208fc` | **CALL** | `` | `(ram, 0x65b418, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3208fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fileId | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fileId | typedef u_native ulong | 1 |
| this | FxInterpInfo255_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3208f0 | — |
| stmt_0 | StmtNode | call | 0x3208fc | 0 |
| expr_1 | ExprNode | None (ram, 0x65b418, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3208fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3208fc | (ram, 0x65b418, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x65b418, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3208fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208f0\n0x3208fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3208f0 | 0x3208fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208f0\n0x3208ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3208f0 | 0x3208ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fileId | typedef u_native ulong |
| parameter | this | FxInterpInfo255_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65b418, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxInfoHeatHaze_c` | `0x53be9c` |
| `Load` | `FxInfoSpriteRect_c` | `0x53be0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `FxInterpInfo255_c` | `0x65b418` | `0x3208fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be10` | FxInfoSpriteRect_c::Load | FxInfoSpriteRect_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bea0` | FxInfoHeatHaze_c::Load | FxInfoHeatHaze_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxInterpInfo255_c::Load | FxInterpInfo255_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfo255_c`

```mermaid
classDiagram
    class FxInterpInfo255_c {
        FxInterpInfo_c super_FxInterpInfo_c
        int16 * * m_keys
        FxInterpInfo255_c()
        Load()
        GetVal()
        FxInterpInfo255_c()
        virtual ~FxInterpInfo255_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca98`
