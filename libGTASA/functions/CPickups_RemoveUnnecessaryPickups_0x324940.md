# Function: `RemoveUnnecessaryPickups`

> **Qualified Name:** `CPickups::RemoveUnnecessaryPickups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324940` |
| **Signature** | `void RemoveUnnecessaryPickups(CVector * Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324940` .. `0x32494f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324940
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemoveUnnecessaryPickups(CVector * Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveUnnecessaryPickups @ 0x4e88f8 | CPickups
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

void CPickups::RemoveUnnecessaryPickups(CVector *Centre,float Radius)

{
  RemoveUnnecessaryPickups(Centre,Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32494c` | **CALL** | `` | `(ram, 0x4e88f8, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32494c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Centre | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324940 | — |
| stmt_0 | StmtNode | call | 0x32494c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e88f8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32494c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32494c | (ram, 0x4e88f8, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x4e88f8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32494c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324940\n0x32494c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324940 | 0x32494c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324940\n0x32494f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324940 | 0x32494f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e88f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUnnecessaryPickups["RemoveUnnecessaryPickups"]
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> RemoveUnnecessaryPickups
    RemoveUnnecessaryPickups_callee["RemoveUnnecessaryPickups"]
    RemoveUnnecessaryPickups -->|"call"| RemoveUnnecessaryPickups_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveUnnecessaryPickups` | `CPickups` | `0x4e88f8` | `0x32494c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61127c` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPickups::RemoveUnnecessaryPickups | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

