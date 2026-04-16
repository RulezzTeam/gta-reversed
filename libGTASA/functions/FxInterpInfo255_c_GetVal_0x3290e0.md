# Function: `GetVal`

> **Qualified Name:** `FxInterpInfo255_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3290e0` |
| **Signature** | `void GetVal(FxInterpInfo255_c * this, float * values, float t)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo255_c` |
| **Class** | `FxInterpInfo255_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3290e0` .. `0x3290ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3290e0
 * Qualified namespace: FxInterpInfo255_c
 * Class / struct (namespace): FxInterpInfo255_c
 * Signature: void GetVal(FxInterpInfo255_c * this, float * values, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x53d5f4 | FxInterpInfo255_c
 * TYPE: FxInterpInfo255_c * | FxInterpInfo255_c
 * TYPE: float | float
 */

void __thiscall FxInterpInfo255_c::GetVal(FxInterpInfo255_c *this,float *values,float t)

{
  GetVal(this,values,t);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3290ec` | **CALL** | `` | `(ram, 0x53d5f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3290ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| t | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| values | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfo255_c * | 1 |
| t | float | 1 |
| values | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3290e0 | — |
| stmt_0 | StmtNode | call | 0x3290ec | 0 |
| expr_1 | ExprNode | None (ram, 0x53d5f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3290ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3290ec | (ram, 0x53d5f4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x53d5f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3290ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290e0\n0x3290ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3290e0 | 0x3290ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290e0\n0x3290ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3290e0 | 0x3290ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo255_c * |
| parameter | t | float |
| parameter | values | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d5f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVal["GetVal"]
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetVal_callee["GetVal"]
    GetVal -->|"call"| GetVal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetValue` | `FxInfoSpriteRect_c` | `0x53be14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo255_c` | `0x53d5f4` | `0x3290ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be40` | FxInfoSpriteRect_c::GetValue | FxInfoSpriteRect_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FxInterpInfo255_c::GetVal | FxInterpInfo255_c | DATA | Yes | Yes |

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
