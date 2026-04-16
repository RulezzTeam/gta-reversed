# Function: `ThisPedShouldBeKilledForFrenzy`

> **Qualified Name:** `CDarkel::ThisPedShouldBeKilledForFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b550` |
| **Signature** | `bool ThisPedShouldBeKilledForFrenzy(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b550` .. `0x32b55f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b550
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: bool ThisPedShouldBeKilledForFrenzy(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ThisPedShouldBeKilledForFrenzy @ 0x4c9450 | CDarkel
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CDarkel::ThisPedShouldBeKilledForFrenzy(CPed *pPed)

{
  bool bVar1;
  
  bVar1 = ThisPedShouldBeKilledForFrenzy(pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b55c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c9450, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b55c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b550 | — |
| stmt_0 | StmtNode | call | 0x32b55c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4c9450, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b55c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b55c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b55c | (register, 0x4000, 1) = (ram, 0x4c9450, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4c9450, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b55c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b55c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b550\n0x32b55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b550 | 0x32b55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b550\n0x32b55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b550 | 0x32b55f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c9450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisPedShouldBeKilledForFrenzy["ThisPedShouldBeKilledForFrenzy"]
    FindNearestTargetEntityWithScreenCoors_caller["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller --> ThisPedShouldBeKilledForFrenzy
    ThisPedShouldBeKilledForFrenzy_callee["ThisPedShouldBeKilledForFrenzy"]
    ThisPedShouldBeKilledForFrenzy -->|"call"| ThisPedShouldBeKilledForFrenzy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x8086d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ThisPedShouldBeKilledForFrenzy` | `CDarkel` | `0x4c9450` | `0x32b55c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x808814` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

