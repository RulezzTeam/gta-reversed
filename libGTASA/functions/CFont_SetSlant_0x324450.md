# Function: `SetSlant`

> **Qualified Name:** `CFont::SetSlant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324450` |
| **Signature** | `void SetSlant(float angle)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324450` .. `0x32445f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324450
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetSlant(float angle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSlant @ 0x7cefe8 | CFont
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CFont::SetSlant(float angle)

{
  SetSlant(angle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32445c` | **CALL** | `` | `(ram, 0x7cefe8, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x32445c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| angle | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| angle | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324450 | — |
| stmt_0 | StmtNode | call | 0x32445c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cefe8, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32445c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32445c | (ram, 0x7cefe8, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x7cefe8, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x32445c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324450\n0x32445c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324450 | 0x32445c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324450\n0x32445f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324450 | 0x32445f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | angle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cefe8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSlant["SetSlant"]
    Initialise_caller["Initialise"]
    Initialise_caller --> SetSlant
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetSlant
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetSlant
    SetSlant_callee["SetSlant"]
    SetSlant -->|"call"| SetSlant_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CFont` | `0x65bfec` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `DrawVehicleName` | `CHud` | `0x61db48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSlant` | `CFont` | `0x7cefe8` | `0x32445c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c068` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61daa0` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61df70` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFont::SetSlant | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

