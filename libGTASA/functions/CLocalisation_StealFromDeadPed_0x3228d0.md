# Function: `StealFromDeadPed`

> **Qualified Name:** `CLocalisation::StealFromDeadPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3228d0` |
| **Signature** | `bool8 StealFromDeadPed(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3228d0` .. `0x3228df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3228d0
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: bool8 StealFromDeadPed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StealFromDeadPed @ 0x5d790c | CLocalisation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CLocalisation::StealFromDeadPed(void)

{
  bool8 bVar1;
  
  bVar1 = StealFromDeadPed();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3228dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d790c, 8)` | Direct function call |
| 1 | `0x3228dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3228d0 | — |
| stmt_0 | StmtNode | call | 0x3228dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d790c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3228dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3228dc | (register, 0x4000, 1) = (ram, 0x5d790c, 8)() | (register, 0x4000, 1) | (ram, 0x5d790c, 8) | inferred |
| 1 | 0x3228dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228d0\n0x3228dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3228d0 | 0x3228dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228d0\n0x3228df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3228d0 | 0x3228df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d790c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StealFromDeadPed["StealFromDeadPed"]
    CreateDeadPedMoney_caller["CreateDeadPedMoney"]
    CreateDeadPedMoney_caller --> StealFromDeadPed
    StealFromDeadPed_callee["StealFromDeadPed"]
    StealFromDeadPed -->|"call"| StealFromDeadPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateDeadPedMoney` | `CPed` | `0x4e8a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StealFromDeadPed` | `CLocalisation` | `0x5d790c` | `0x3228dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e8a10` | CPed::CreateDeadPedMoney | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CLocalisation::StealFromDeadPed | CLocalisation | DATA | Yes | Yes |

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

