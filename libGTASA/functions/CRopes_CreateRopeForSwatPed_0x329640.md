# Function: `CreateRopeForSwatPed`

> **Qualified Name:** `CRopes::CreateRopeForSwatPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329640` |
| **Signature** | `int CreateRopeForSwatPed(CVector * Coors)` |
| **Return Type** | `int` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329640` .. `0x32964f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329640
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: int CreateRopeForSwatPed(CVector * Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateRopeForSwatPed @ 0x5fa678 | CRopes
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

int CRopes::CreateRopeForSwatPed(CVector *Coors)

{
  int iVar1;
  
  iVar1 = CreateRopeForSwatPed(Coors);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32964c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5fa678, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32964c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32964c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| Coors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329640 | — |
| stmt_0 | StmtNode | call | 0x32964c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5fa678, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32964c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32964c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32964c | (register, 0x4000, 4) = (ram, 0x5fa678, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5fa678, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32964c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32964c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329640\n0x32964c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329640 | 0x32964c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329640\n0x32964f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329640 | 0x32964f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fa678, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateRopeForSwatPed["CreateRopeForSwatPed"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> CreateRopeForSwatPed
    CreateRopeForSwatPed_callee["CreateRopeForSwatPed"]
    CreateRopeForSwatPed -->|"call"| CreateRopeForSwatPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateRopeForSwatPed` | `CRopes` | `0x5fa678` | `0x32964c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51dc38` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CRopes::CreateRopeForSwatPed | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

