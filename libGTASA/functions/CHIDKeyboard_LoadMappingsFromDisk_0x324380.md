# Function: `LoadMappingsFromDisk`

> **Qualified Name:** `CHIDKeyboard::LoadMappingsFromDisk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324380` |
| **Signature** | `bool LoadMappingsFromDisk(CHIDKeyboard * this, bool bUserStorage)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324380` .. `0x32438f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324380
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: bool LoadMappingsFromDisk(CHIDKeyboard * this, bool bUserStorage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadMappingsFromDisk @ 0x451250 | CHIDKeyboard
 * TYPE: bool | bool
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

bool __thiscall CHIDKeyboard::LoadMappingsFromDisk(CHIDKeyboard *this,bool bUserStorage)

{
  bool bVar1;
  
  bVar1 = LoadMappingsFromDisk(this,bUserStorage);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32438c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x451250, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32438c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32438c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bUserStorage | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUserStorage | bool | 1 |
| this | CHIDKeyboard * | 1 |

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
| block_0 | BlockNode | B0 | 0x324380 | — |
| stmt_0 | StmtNode | call | 0x32438c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x451250, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32438c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32438c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32438c | (register, 0x4000, 1) = (ram, 0x451250, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x451250, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32438c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32438c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324380\n0x32438c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324380 | 0x32438c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324380\n0x32438f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324380 | 0x32438f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUserStorage | bool |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x451250, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadMappingsFromDisk["LoadMappingsFromDisk"]
    CHIDKeyboardPC_caller["CHIDKeyboardPC"]
    CHIDKeyboardPC_caller --> LoadMappingsFromDisk
    LoadMappingsFromDisk_callee["LoadMappingsFromDisk"]
    LoadMappingsFromDisk -->|"call"| LoadMappingsFromDisk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x451620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` | `0x32438c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45165c` | CHIDKeyboardPC::CHIDKeyboardPC | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | DATA | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
