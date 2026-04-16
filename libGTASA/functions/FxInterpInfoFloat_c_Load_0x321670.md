# Function: `Load`

> **Qualified Name:** `FxInterpInfoFloat_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321670` |
| **Signature** | `void Load(FxInterpInfoFloat_c * this, u_native fileId)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321670` .. `0x32167f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321670
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: void Load(FxInterpInfoFloat_c * this, u_native fileId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x65ad7c | FxInterpInfoFloat_c
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

void __thiscall FxInterpInfoFloat_c::Load(FxInterpInfoFloat_c *this,u_native fileId)

{
  Load(this,fileId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32167c` | **CALL** | `` | `(ram, 0x65ad7c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32167c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fileId | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoFloat_c * | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321670 | — |
| stmt_0 | StmtNode | call | 0x32167c | 0 |
| expr_1 | ExprNode | None (ram, 0x65ad7c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32167c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32167c | (ram, 0x65ad7c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x65ad7c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32167c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321670\n0x32167c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321670 | 0x32167c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321670\n0x32167f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321670 | 0x32167f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoFloat_c * |
| parameter | fileId | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65ad7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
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
| `Load` | `FxInfoEmPos_c` | `0x53ad0c` |
| `Load` | `FxInfoEmRotation_c` | `0x53ae5c` |
| `Load` | `FxInfoEmRate_c` | `0x53a864` |
| `Load` | `FxInfoFlat_c` | `0x53bfe0` |
| `Load` | `FxInfoEmAngle_c` | `0x53abbc` |
| `Load` | `FxInfoEmWeather_c` | `0x53adbc` |
| `Load` | `FxInfoFloat_c` | `0x53bb78` |
| `Load` | `FxInfoDir_c` | `0x53c0e0` |
| `Load` | `FxInfoRotSpeed_c` | `0x53bae8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `FxInterpInfoFloat_c` | `0x65ad7c` | `0x32167c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a868` | FxInfoEmRate_c::Load | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53abc0` | FxInfoEmAngle_c::Load | FxInfoEmAngle_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ad10` | FxInfoEmPos_c::Load | FxInfoEmPos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53adc0` | FxInfoEmWeather_c::Load | FxInfoEmWeather_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ae60` | FxInfoEmRotation_c::Load | FxInfoEmRotation_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53baec` | FxInfoRotSpeed_c::Load | FxInfoRotSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bb7c` | FxInfoFloat_c::Load | FxInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfe4` | FxInfoFlat_c::Load | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c0e4` | FxInfoDir_c::Load | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
