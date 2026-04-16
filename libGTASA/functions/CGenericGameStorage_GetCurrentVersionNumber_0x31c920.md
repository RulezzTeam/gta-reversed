# Function: `GetCurrentVersionNumber`

> **Qualified Name:** `CGenericGameStorage::GetCurrentVersionNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c920` |
| **Signature** | `uint32 GetCurrentVersionNumber(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c920` .. `0x31c92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c920
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: uint32 GetCurrentVersionNumber(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentVersionNumber @ 0x675b48 | CGenericGameStorage
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CGenericGameStorage::GetCurrentVersionNumber(void)

{
  uint32 uVar1;
  
  uVar1 = GetCurrentVersionNumber();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c92c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x675b48, 8)` | Direct function call |
| 1 | `0x31c92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c920 | — |
| stmt_0 | StmtNode | call | 0x31c92c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x675b48, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c92c | (register, 0x4000, 4) = (ram, 0x675b48, 8)() | (register, 0x4000, 4) | (ram, 0x675b48, 8) | inferred |
| 1 | 0x31c92c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c920\n0x31c92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c920 | 0x31c92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c920\n0x31c92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c920 | 0x31c92f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675b48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentVersionNumber["GetCurrentVersionNumber"]
    Construct_caller["Construct"]
    Construct_caller --> GetCurrentVersionNumber
    GetCurrentVersionNumber_callee["GetCurrentVersionNumber"]
    GetCurrentVersionNumber -->|"call"| GetCurrentVersionNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Construct` | `CSimpleVariablesSaveStructure` | `0x675d44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentVersionNumber` | `CGenericGameStorage` | `0x675b48` | `0x31c92c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x675dd8` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CGenericGameStorage::GetCurrentVersionNumber | CGenericGameStorage | DATA | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

