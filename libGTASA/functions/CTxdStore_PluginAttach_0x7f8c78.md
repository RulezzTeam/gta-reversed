# Function: `PluginAttach`

> **Qualified Name:** `CTxdStore::PluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8c78` |
| **Signature** | `bool PluginAttach(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7f8c78` .. `0x7f8cc3` |

## Function Metadata

**Comment:**

TxdStore.cpp:88
DWARF DIE: 12e5590
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8c78
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: bool PluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryRegisterPlugin @ 0x326bc0 | (global)
 */

/* TxdStore.cpp:88
   DWARF DIE: 12e5590
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTxdStore::PluginAttach(void)

{
                    /* Unresolved local var: int plugInSize@[???] */
  ms_txdPluginOffset =
       RwTexDictionaryRegisterPlugin
                 (8,0x253f2f5,TxdParentConstructor,TxdParentDestructor,TxdParentCopyConstructor);
  return ms_txdPluginOffset != -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8ca4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326bc0, 8), (const, 0x8, 4), (const, 0x253f2f5, 4), (unique, ...` | Direct function call |
| 1 | `0x7f8ca4` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f8ca4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7f8900, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f8ca4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x7f8910, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f8ca4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x7f8914, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f8ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7f8cb4` | **COPY** | `(ram, 0xe28604, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7f8cc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x7f8cc0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 9 | `0x7f8cc0` | **COPY** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8c78 | — |
| stmt_0 | StmtNode | call | 0x7f8ca4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x326bc0, 8), (const, 0x8, 4), (const, 0x253f2f5,... | — | — |
| stmt_2 | StmtNode | assignment | 0x7f8ca4 | 1 |
| expr_3 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8ca4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7f8900, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f8ca4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x7f8910, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8ca4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x7f8914, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8ca8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8cb4 | 6 |
| expr_13 | ExprNode | (ram, 0xe28604, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7f8cc0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8cc0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8cc0 | 9 |
| expr_19 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8ca4 | (register, 0x4000, 4) = (ram, 0x326bc0, 8)((const, 0x8, 4), (const, 0x253f2f5, 4), (unique, 0x10000009, 8), (unique, 0x10000011, 8), (unique, 0x10000019, 8)) | (register, 0x4000, 4) | (ram, 0x326bc0, 8), (const, 0x8, 4), (const, 0x253f2f5, 4), (unique... | inferred |
| 1 | 0x7f8ca4 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x16, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x16, 4) | inferred |
| 2 | 0x7f8ca4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8900, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7f8900, 8) | inferred |
| 3 | 0x7f8ca4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8910, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x7f8910, 8) | inferred |
| 4 | 0x7f8ca4 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8914, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x7f8914, 8) | inferred |
| 5 | 0x7f8ca8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x7f8cb4 | (ram, 0xe28604, 4) = copy((register, 0x4000, 4)) | (ram, 0xe28604, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x7f8cc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x7f8cc0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 9 | 0x7f8cc0 | (ram, 0xe28604, 4) = copy((ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8c78\n0x7f8cc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8c78 | 0x7f8cc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8c78\n0x7f8cc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8c78 | 0x7f8cc3 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326bc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PluginAttach["PluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> PluginAttach
    RwTexDictionaryRegisterPlugin_callee["RwTexDictionaryRegisterPlugin"]
    PluginAttach -->|"call"| RwTexDictionaryRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `CTxdStore` | `0x3292c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryRegisterPlugin` | `—` | `0x326bc0` | `0x7f8ca4` | No | Yes | RwTexDictionaryRegisterPlugin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a10` | — | — | DATA | No | Yes |
| `0x3292cc` | CTxdStore::PluginAttach | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887608` | — | — | INDIRECTION | No | Yes |
| `0x90ed10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTxdStore::PluginAttach | CTxdStore | WRITE | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

