# Function: `AddCarToCheck`

> **Qualified Name:** `CUpsideDownCarCheck::AddCarToCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328640` |
| **Signature** | `void AddCarToCheck(CUpsideDownCarCheck * this, Int32 NewCarID)` |
| **Return Type** | `void` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328640` .. `0x32864f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328640
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: void AddCarToCheck(CUpsideDownCarCheck * this, Int32 NewCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddCarToCheck @ 0x4f0d28 | CUpsideDownCarCheck
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall CUpsideDownCarCheck::AddCarToCheck(CUpsideDownCarCheck *this,Int32 NewCarID)

{
  AddCarToCheck(this,NewCarID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32864c` | **CALL** | `` | `(ram, 0x4f0d28, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32864c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewCarID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |
| NewCarID | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328640 | — |
| stmt_0 | StmtNode | call | 0x32864c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f0d28, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32864c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32864c | (ram, 0x4f0d28, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4f0d28, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32864c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328640\n0x32864c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328640 | 0x32864c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328640\n0x32864f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328640 | 0x32864f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CUpsideDownCarCheck * |
| parameter | NewCarID | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f0d28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCarToCheck["AddCarToCheck"]
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> AddCarToCheck
    AddCarToCheck_callee["AddCarToCheck"]
    AddCarToCheck -->|"call"| AddCarToCheck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddCarToCheck` | `CUpsideDownCarCheck` | `0x4f0d28` | `0x32864c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50e850` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CUpsideDownCarCheck::AddCarToCheck | CUpsideDownCarCheck | DATA | Yes | Yes |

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

