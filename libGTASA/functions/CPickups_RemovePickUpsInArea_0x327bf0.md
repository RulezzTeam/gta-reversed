# Function: `RemovePickUpsInArea`

> **Qualified Name:** `CPickups::RemovePickUpsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327bf0` |
| **Signature** | `void RemovePickUpsInArea(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327bf0` .. `0x327bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327bf0
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemovePickUpsInArea(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePickUpsInArea @ 0x4e96d8 | CPickups
 * TYPE: float | float
 */

void CPickups::RemovePickUpsInArea
               (float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ)

{
  RemovePickUpsInArea(MinX,MaxX,MinY,MaxY,MinZ,MaxZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327bfc` | **CALL** | `` | `(ram, 0x4e96d8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x327bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxZ | float | 1 |
| MinZ | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327bf0 | — |
| stmt_0 | StmtNode | call | 0x327bfc | 0 |
| expr_1 | ExprNode | None (ram, 0x4e96d8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x327bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327bfc | (ram, 0x4e96d8, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x4e96d8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x327bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bf0\n0x327bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327bf0 | 0x327bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bf0\n0x327bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327bf0 | 0x327bff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxZ | float |
| parameter | MinZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e96d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePickUpsInArea["RemovePickUpsInArea"]
    Exit_caller["Exit"]
    Exit_caller --> RemovePickUpsInArea
    RemovePickUpsInArea_callee["RemovePickUpsInArea"]
    RemovePickUpsInArea -->|"call"| RemovePickUpsInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `Interior_c` | `0x62c5a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePickUpsInArea` | `CPickups` | `0x4e96d8` | `0x327bfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c5e8` | Interior_c::Exit | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPickups::RemovePickUpsInArea | CPickups | DATA | Yes | Yes |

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

