# Function: `KnockDownPeds`

> **Qualified Name:** `CLocalisation::KnockDownPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ffd0` |
| **Signature** | `bool8 KnockDownPeds(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ffd0` .. `0x32ffdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ffd0
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: bool8 KnockDownPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: KnockDownPeds @ 0x5d78dc | CLocalisation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CLocalisation::KnockDownPeds(void)

{
  bool8 bVar1;
  
  bVar1 = KnockDownPeds();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ffdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d78dc, 8)` | Direct function call |
| 1 | `0x32ffdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ffd0 | — |
| stmt_0 | StmtNode | call | 0x32ffdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d78dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ffdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ffdc | (register, 0x4000, 1) = (ram, 0x5d78dc, 8)() | (register, 0x4000, 1) | (ram, 0x5d78dc, 8) | inferred |
| 1 | 0x32ffdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffd0\n0x32ffdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ffd0 | 0x32ffdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffd0\n0x32ffdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ffd0 | 0x32ffdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d78dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    KnockDownPeds["KnockDownPeds"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> KnockDownPeds
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> KnockDownPeds
    KnockDownPeds_callee["KnockDownPeds"]
    KnockDownPeds -->|"call"| KnockDownPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `KnockDownPeds` | `CLocalisation` | `0x5d78dc` | `0x32ffdc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a64cc` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a666c` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6738` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a68b0` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6b18` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c894` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c964` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CLocalisation::KnockDownPeds | CLocalisation | DATA | Yes | Yes |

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

