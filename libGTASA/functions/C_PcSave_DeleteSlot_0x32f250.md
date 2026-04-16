# Function: `DeleteSlot`

> **Qualified Name:** `C_PcSave::DeleteSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f250` |
| **Signature** | `bool DeleteSlot(C_PcSave * this, int8 SlotNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f250` .. `0x32f25f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f250
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: bool DeleteSlot(C_PcSave * this, int8 SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteSlot @ 0x6d4708 | C_PcSave
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: C_PcSave * | C_PcSave
 * TYPE: bool | bool
 */

bool __thiscall C_PcSave::DeleteSlot(C_PcSave *this,int8 SlotNumber)

{
  bool bVar1;
  
  bVar1 = DeleteSlot(this,SlotNumber);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f25c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d4708, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32f25c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32f25c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | typedef int8 char | 1 |
| this | C_PcSave * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f250 | — |
| stmt_0 | StmtNode | call | 0x32f25c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d4708, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f25c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f25c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f25c | (register, 0x4000, 1) = (ram, 0x6d4708, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x6d4708, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32f25c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32f25c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f250\n0x32f25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f250 | 0x32f25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f250\n0x32f25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f250 | 0x32f25f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | typedef int8 char |
| parameter | this | C_PcSave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4708, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeleteSlot["DeleteSlot"]
    Menu_DeleteSlot_caller["Menu_DeleteSlot"]
    Menu_DeleteSlot_caller --> DeleteSlot
    ProcessFileActions_caller["ProcessFileActions"]
    ProcessFileActions_caller --> DeleteSlot
    DeleteSlot_callee["DeleteSlot"]
    DeleteSlot -->|"call"| DeleteSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_DeleteSlot` | `—` | `0x468464` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteSlot` | `C_PcSave` | `0x6d4708` | `0x32f25c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x616c2c` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468478` | Menu_DeleteSlot | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | C_PcSave::DeleteSlot | C_PcSave | DATA | Yes | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

