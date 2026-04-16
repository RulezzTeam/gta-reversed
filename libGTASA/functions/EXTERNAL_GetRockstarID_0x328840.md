# Function: `GetRockstarID`

> **Qualified Name:** `<EXTERNAL>::GetRockstarID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328840` |
| **Signature** | `undefined GetRockstarID(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328840` .. `0x32884f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328840
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined GetRockstarID(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRockstarID @ 0xe3e560 | <EXTERNAL>
 */

void GetRockstarID(void)

{
  GetRockstarID();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32884c` | **CALL** | `` | `(ram, 0xe3e560, 8)` | Direct function call |
| 1 | `0x32884c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328840 | — |
| stmt_0 | StmtNode | call | 0x32884c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e560, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32884c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32884c | (ram, 0xe3e560, 8)() |  | (ram, 0xe3e560, 8) | inferred |
| 1 | 0x32884c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328840\n0x32884c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328840 | 0x32884c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328840\n0x32884f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328840 | 0x32884f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRockstarID["GetRockstarID"]
    DeleteSlot_caller["DeleteSlot"]
    DeleteSlot_caller --> GetRockstarID
    GenerateGameFilename_caller["GenerateGameFilename"]
    GenerateGameFilename_caller --> GetRockstarID
    OpenFileForReading_caller["OpenFileForReading"]
    OpenFileForReading_caller --> GetRockstarID
    MakeValidSaveName_caller["MakeValidSaveName"]
    MakeValidSaveName_caller --> GetRockstarID
    GetRockstarID_callee["GetRockstarID"]
    GetRockstarID -->|"call"| GetRockstarID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteSlot` | `C_PcSave` | `0x6d4708` |
| `GenerateGameFilename` | `C_PcSave` | `0x6d444c` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x675a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRockstarID` | `<EXTERNAL>` | `0xe3e560` | `0x32884c` | No | Yes | GetRockstarID |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674f54` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675a54` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4488` | C_PcSave::GenerateGameFilename | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4764` | C_PcSave::DeleteSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::GetRockstarID | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

