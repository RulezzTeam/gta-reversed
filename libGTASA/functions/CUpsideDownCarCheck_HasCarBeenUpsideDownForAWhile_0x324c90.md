# Function: `HasCarBeenUpsideDownForAWhile`

> **Qualified Name:** `CUpsideDownCarCheck::HasCarBeenUpsideDownForAWhile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324c90` |
| **Signature** | `Bool8 HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck * this, Int32 CheckCarID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324c90` .. `0x324c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324c90
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: Bool8 HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck * this, Int32 CheckCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCarBeenUpsideDownForAWhile @ 0x4f0e2c | CUpsideDownCarCheck
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 __thiscall
CUpsideDownCarCheck::HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck *this,Int32 CheckCarID)

{
  Bool8 BVar1;
  
  BVar1 = HasCarBeenUpsideDownForAWhile(this,CheckCarID);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324c9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f0e2c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x324c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324c9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CheckCarID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CheckCarID | typedef Int32 sdword | 1 |
| this | CUpsideDownCarCheck * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324c90 | — |
| stmt_0 | StmtNode | call | 0x324c9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f0e2c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324c9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324c9c | (register, 0x4000, 1) = (ram, 0x4f0e2c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x4f0e2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x324c9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324c9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c90\n0x324c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324c90 | 0x324c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c90\n0x324c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324c90 | 0x324c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CheckCarID | typedef Int32 sdword |
| parameter | this | CUpsideDownCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f0e2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCarBeenUpsideDownForAWhile["HasCarBeenUpsideDownForAWhile"]
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> HasCarBeenUpsideDownForAWhile
    HasCarBeenUpsideDownForAWhile_callee["HasCarBeenUpsideDownForAWhile"]
    HasCarBeenUpsideDownForAWhile -->|"call"| HasCarBeenUpsideDownForAWhile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCarBeenUpsideDownForAWhile` | `CUpsideDownCarCheck` | `0x4f0e2c` | `0x324c9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50e3cc` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CUpsideDownCarCheck::HasCarBeenUpsideDownForAWhile | CUpsideDownCarCheck | DATA | Yes | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```

