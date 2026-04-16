# Function: `GivePlayerGoodiesWithPickUpMI`

> **Qualified Name:** `CPickups::GivePlayerGoodiesWithPickUpMI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3275e0` |
| **Signature** | `bool GivePlayerGoodiesWithPickUpMI(UInt16 MI, Int32 Player)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3275e0` .. `0x3275ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3275e0
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool GivePlayerGoodiesWithPickUpMI(UInt16 MI, Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GivePlayerGoodiesWithPickUpMI @ 0x4e7098 | CPickups
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool CPickups::GivePlayerGoodiesWithPickUpMI(UInt16 MI,Int32 Player)

{
  bool bVar1;
  
  bVar1 = GivePlayerGoodiesWithPickUpMI(MI,Player);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3275ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e7098, 8), (register, 0x4000, 2), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3275ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3275ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| MI | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| Player | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef UInt16 word | 1 |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3275e0 | — |
| stmt_0 | StmtNode | call | 0x3275ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4e7098, 8), (register, 0x4000, 2), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3275ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3275ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3275ec | (register, 0x4000, 1) = (ram, 0x4e7098, 8)((register, 0x4000, 2), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x4e7098, 8), (register, 0x4000, 2), (register, 0x4008, 4) | inferred |
| 1 | 0x3275ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3275ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275e0\n0x3275ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3275e0 | 0x3275ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275e0\n0x3275ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3275e0 | 0x3275ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef UInt16 word |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e7098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GivePlayerGoodiesWithPickUpMI["GivePlayerGoodiesWithPickUpMI"]
    AdrenalineCheat_caller["AdrenalineCheat"]
    AdrenalineCheat_caller --> GivePlayerGoodiesWithPickUpMI
    GivePlayerGoodiesWithPickUpMI_callee["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| GivePlayerGoodiesWithPickUpMI_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AdrenalineCheat` | `CCheat` | `0x4c2cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` | `0x3275ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2d04` | CCheat::AdrenalineCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | DATA | Yes | Yes |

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

