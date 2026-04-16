# Function: `GetVal`

> **Qualified Name:** `FxInterpInfoU255_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f820` |
| **Signature** | `void GetVal(FxInterpInfoU255_c * this, float * values, float t)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoU255_c` |
| **Class** | `FxInterpInfoU255_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f820` .. `0x31f82f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f820
 * Qualified namespace: FxInterpInfoU255_c
 * Class / struct (namespace): FxInterpInfoU255_c
 * Signature: void GetVal(FxInterpInfoU255_c * this, float * values, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x53d244 | FxInterpInfoU255_c
 * TYPE: float | float
 * TYPE: FxInterpInfoU255_c * | FxInterpInfoU255_c
 */

void __thiscall FxInterpInfoU255_c::GetVal(FxInterpInfoU255_c *this,float *values,float t)

{
  GetVal(this,values,t);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f82c` | **CALL** | `` | `(ram, 0x53d244, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f82c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| values | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | float | 1 |
| values | float * | 1 |
| this | FxInterpInfoU255_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f820 | — |
| stmt_0 | StmtNode | call | 0x31f82c | 0 |
| expr_1 | ExprNode | None (ram, 0x53d244, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f82c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f82c | (ram, 0x53d244, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x53d244, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f82c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f820\n0x31f82c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f820 | 0x31f82c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f820\n0x31f82f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f820 | 0x31f82f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | t | float |
| parameter | values | float * |
| parameter | this | FxInterpInfoU255_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d244, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVal["GetVal"]
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetVal_callee["GetVal"]
    GetVal -->|"call"| GetVal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetValue` | `FxInfoEmLife_c` | `0x53ac6c` |
| `GetValue` | `FxInfoColourRange_c` | `0x53c288` |
| `GetValue` | `FxInfoColour_c` | `0x53bc48` |
| `GetValue` | `FxInfoSmoke_c` | `0x53c4c8` |
| `GetValue` | `FxInfoTrail_c` | `0x53bf18` |
| `GetValue` | `FxInfoColourBright_c` | `0x53c3dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoU255_c` | `0x53d244` | `0x31f82c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ac88` | FxInfoEmLife_c::GetValue | FxInfoEmLife_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bc74` | FxInfoColour_c::GetValue | FxInfoColour_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bf44` | FxInfoTrail_c::GetValue | FxInfoTrail_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c2b4` | FxInfoColourRange_c::GetValue | FxInfoColourRange_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c408` | FxInfoColourBright_c::GetValue | FxInfoColourBright_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c4f4` | FxInfoSmoke_c::GetValue | FxInfoSmoke_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | FxInterpInfoU255_c::GetVal | FxInterpInfoU255_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfoU255_c`

```mermaid
classDiagram
    class FxInterpInfoU255_c {
        FxInterpInfo_c super_FxInterpInfo_c
        uint16 * * m_keys
        GetVal()
        FxInterpInfoU255_c()
        Load()
        FxInterpInfoU255_c()
        virtual ~FxInterpInfoU255_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca48`
