# Function: `KillFrenzy`

> **Qualified Name:** `CLocalisation::KillFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319d80` |
| **Signature** | `bool8 KillFrenzy(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319d80` .. `0x319d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319d80
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: bool8 KillFrenzy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: KillFrenzy @ 0x5d78f4 | CLocalisation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CLocalisation::KillFrenzy(void)

{
  bool8 bVar1;
  
  bVar1 = KillFrenzy();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d78f4, 8)` | Direct function call |
| 1 | `0x319d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319d80 | — |
| stmt_0 | StmtNode | call | 0x319d8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d78f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d8c | (register, 0x4000, 1) = (ram, 0x5d78f4, 8)() | (register, 0x4000, 1) | (ram, 0x5d78f4, 8) | inferred |
| 1 | 0x319d8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d80\n0x319d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d80 | 0x319d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d80\n0x319d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319d80 | 0x319d8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d78f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    KillFrenzy["KillFrenzy"]
    PickUpShouldBeInvisible_caller["PickUpShouldBeInvisible"]
    PickUpShouldBeInvisible_caller --> KillFrenzy
    Update_caller["Update"]
    Update_caller --> KillFrenzy
    KillFrenzy_callee["KillFrenzy"]
    KillFrenzy -->|"call"| KillFrenzy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` |
| `Update` | `CPickup` | `0x4e4ab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `KillFrenzy` | `CLocalisation` | `0x5d78f4` | `0x319d8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5600` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7444` | CPickup::PickUpShouldBeInvisible | CPickup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CLocalisation::KillFrenzy | CLocalisation | DATA | Yes | Yes |

## Class Context: `CLocalisation`

```mermaid
classDiagram
    class CLocalisation {
        undefined ?
        KillFrenzy()
        Blood()
        SetNormalGame()
        Initialise()
        ShootLimbs()
    }
    note "No inheritance relations found"
```

