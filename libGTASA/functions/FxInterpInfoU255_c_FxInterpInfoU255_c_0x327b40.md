# Function: `FxInterpInfoU255_c`

> **Qualified Name:** `FxInterpInfoU255_c::FxInterpInfoU255_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327b40` |
| **Signature** | `void FxInterpInfoU255_c(FxInterpInfoU255_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoU255_c` |
| **Class** | `FxInterpInfoU255_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327b40` .. `0x327b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327b40
 * Qualified namespace: FxInterpInfoU255_c
 * Class / struct (namespace): FxInterpInfoU255_c
 * Signature: void FxInterpInfoU255_c(FxInterpInfoU255_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfoU255_c @ 0x53d224 | FxInterpInfoU255_c
 * TYPE: FxInterpInfoU255_c * | FxInterpInfoU255_c
 */

void __thiscall FxInterpInfoU255_c::FxInterpInfoU255_c(FxInterpInfoU255_c *this)

{
  FxInterpInfoU255_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327b4c` | **CALL** | `` | `(ram, 0x53d224, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInterpInfoU255_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327b40 | — |
| stmt_0 | StmtNode | call | 0x327b4c | 0 |
| expr_1 | ExprNode | None (ram, 0x53d224, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327b4c | (ram, 0x53d224, 8)((register, 0x4000, 8)) |  | (ram, 0x53d224, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327b4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b40\n0x327b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327b40 | 0x327b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b40\n0x327b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327b40 | 0x327b4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoU255_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d224, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInterpInfoU255_c["FxInterpInfoU255_c"]
    FxInfoTrail_c_caller["FxInfoTrail_c"]
    FxInfoTrail_c_caller --> FxInterpInfoU255_c
    FxInfoUnderwater_c_caller["FxInfoUnderwater_c"]
    FxInfoUnderwater_c_caller --> FxInterpInfoU255_c
    FxInfoColour_c_caller["FxInfoColour_c"]
    FxInfoColour_c_caller --> FxInterpInfoU255_c
    FxInfoColourBright_c_caller["FxInfoColourBright_c"]
    FxInfoColourBright_c_caller --> FxInterpInfoU255_c
    FxInfoSmoke_c_caller["FxInfoSmoke_c"]
    FxInfoSmoke_c_caller --> FxInterpInfoU255_c
    AddFxInfo_caller["AddFxInfo"]
    AddFxInfo_caller --> FxInterpInfoU255_c
    FxInfoSelfLit_c_caller["FxInfoSelfLit_c"]
    FxInfoSelfLit_c_caller --> FxInterpInfoU255_c
    FxInfoColourRange_c_caller["FxInfoColourRange_c"]
    FxInfoColourRange_c_caller --> FxInterpInfoU255_c
    FxInfoEmLife_c_caller["FxInfoEmLife_c"]
    FxInfoEmLife_c_caller --> FxInterpInfoU255_c
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    FxInterpInfoU255_c -->|"call"| FxInterpInfoU255_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxInfoTrail_c` | `FxInfoTrail_c` | `0x53beb0` |
| `FxInfoUnderwater_c` | `FxInfoUnderwater_c` | `0x53bb8c` |
| `FxInfoColour_c` | `FxInfoColour_c` | `0x53bbe0` |
| `FxInfoColourBright_c` | `FxInfoColourBright_c` | `0x53c374` |
| `FxInfoSmoke_c` | `FxInfoSmoke_c` | `0x53c460` |
| `AddFxInfo` | `FxInfoManager_c` | `0x539bac` |
| `FxInfoSelfLit_c` | `FxInfoSelfLit_c` | `0x53c324` |
| `FxInfoColourRange_c` | `FxInfoColourRange_c` | `0x53c220` |
| `FxInfoEmLife_c` | `FxInfoEmLife_c` | `0x53ac04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x53d224` | `0x327b4c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x539d84` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539ea8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a09c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a10c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a1ac` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ac28` | FxInfoEmLife_c::FxInfoEmLife_c | FxInfoEmLife_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bbb0` | FxInfoUnderwater_c::FxInfoUnderwater_c | FxInfoUnderwater_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bc04` | FxInfoColour_c::FxInfoColour_c | FxInfoColour_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bed4` | FxInfoTrail_c::FxInfoTrail_c | FxInfoTrail_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c244` | FxInfoColourRange_c::FxInfoColourRange_c | FxInfoColourRange_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c348` | FxInfoSelfLit_c::FxInfoSelfLit_c | FxInfoSelfLit_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c398` | FxInfoColourBright_c::FxInfoColourBright_c | FxInfoColourBright_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c484` | FxInfoSmoke_c::FxInfoSmoke_c | FxInfoSmoke_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539cb0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a2bc` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | FxInterpInfoU255_c::FxInterpInfoU255_c | FxInterpInfoU255_c | DATA | Yes | Yes |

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
