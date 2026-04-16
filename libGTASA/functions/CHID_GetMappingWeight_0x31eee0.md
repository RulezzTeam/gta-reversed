# Function: `GetMappingWeight`

> **Qualified Name:** `CHID::GetMappingWeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eee0` |
| **Signature** | `float GetMappingWeight(HIDMapping Mapping)` |
| **Return Type** | `float` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eee0` .. `0x31eeef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eee0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: float GetMappingWeight(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMappingWeight @ 0x4468ec | CHID
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 */

float CHID::GetMappingWeight(HIDMapping Mapping)

{
  float fVar1;
  
  fVar1 = GetMappingWeight(Mapping);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eeec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4468ec, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31eeec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eee0 | — |
| stmt_0 | StmtNode | call | 0x31eeec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4468ec, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31eeec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eeec | (register, 0x5000, 4) = (ram, 0x4468ec, 8)((register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x4468ec, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31eeec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eee0\n0x31eeec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eee0 | 0x31eeec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eee0\n0x31eeef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eee0 | 0x31eeef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4468ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingWeight["GetMappingWeight"]
    CamControl_caller["CamControl"]
    CamControl_caller --> GetMappingWeight
    GetMappingWeight_callee["GetMappingWeight"]
    GetMappingWeight -->|"call"| GetMappingWeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMappingWeight` | `CHID` | `0x4468ec` | `0x31eeec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b73c4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7414` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7c78` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7cc4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CHID::GetMappingWeight | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
