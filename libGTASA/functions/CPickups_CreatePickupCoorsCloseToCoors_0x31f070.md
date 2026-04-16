# Function: `CreatePickupCoorsCloseToCoors`

> **Qualified Name:** `CPickups::CreatePickupCoorsCloseToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f070` |
| **Signature** | `void CreatePickupCoorsCloseToCoors(float InX, float InY, float InZ, float * pResultX, float * pResultY, float * pResultZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f070` .. `0x31f07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f070
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void CreatePickupCoorsCloseToCoors(float InX, float InY, float InZ, float * pResultX, float * pResultY, float * pResultZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePickupCoorsCloseToCoors @ 0x4e8e4c | CPickups
 * TYPE: float | float
 */

void CPickups::CreatePickupCoorsCloseToCoors
               (float InX,float InY,float InZ,float *pResultX,float *pResultY,float *pResultZ)

{
  CreatePickupCoorsCloseToCoors(InX,InY,InZ,pResultX,pResultY,pResultZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f07c` | **CALL** | `` | `(ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31f07c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| InX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| InZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| InY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| pResultY | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pResultX | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pResultZ | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| InX | float | 1 |
| InZ | float | 1 |
| InY | float | 1 |
| pResultY | float * | 1 |
| pResultX | float * | 1 |
| pResultZ | float * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f070 | — |
| stmt_0 | StmtNode | call | 0x31f07c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f07c | (ram, 0x4e8e4c, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31f07c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f070\n0x31f07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f070 | 0x31f07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f070\n0x31f07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f070 | 0x31f07f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | InX | float |
| parameter | InZ | float |
| parameter | InY | float |
| parameter | pResultY | float * |
| parameter | pResultX | float * |
| parameter | pResultZ | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8e4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreatePickupCoorsCloseToCoors["CreatePickupCoorsCloseToCoors"]
    DropJetPack_caller["DropJetPack"]
    DropJetPack_caller --> CreatePickupCoorsCloseToCoors
    CreatePickupCoorsCloseToCoors_callee["CreatePickupCoorsCloseToCoors"]
    CreatePickupCoorsCloseToCoors -->|"call"| CreatePickupCoorsCloseToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DropJetPack` | `CTaskSimpleJetPack` | `0x74bc74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` | `0x31f07c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74bcc0` | CTaskSimpleJetPack::DropJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPickups::CreatePickupCoorsCloseToCoors | CPickups | DATA | Yes | Yes |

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

