# Function: `Initialise`

> **Qualified Name:** `CPlayerSkin::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5970` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerSkin` |
| **Class** | `CPlayerSkin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7d5970` .. `0x7d59b3` |

## Function Metadata

**Comment:**

PlayerSkin.cpp:30
DWARF DIE: 124f99e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5970
 * Qualified namespace: CPlayerSkin
 * Class / struct (namespace): CPlayerSkin
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: Create @ 0x32ba60 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 */

/* PlayerSkin.cpp:30
   DWARF DIE: 124f99e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlayerSkin::Initialise(void)

{
  m_txdSlot = CTxdStore::AddTxdSlot("skin","player",false);
  CTxdStore::Create(m_txdSlot);
  CTxdStore::AddRef(m_txdSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x1000001b, 8), (unique, 0x10000023, 8),...` | Direct function call |
| 1 | `0x7d5990` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d5990` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x8558da, 8)` | Direct copy/assignment of a value |
| 3 | `0x7d5990` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 4 | `0x7d59a0` | **CALL** | `` | `(ram, 0x32ba60, 8), (register, 0x4000, 4)` | Direct function call |
| 5 | `0x7d59a0` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(register, 0x4000, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d59b0` | **CALL** | `` | `(ram, 0x325fe0, 8), (ram, 0xde9c0c, 4)` | Direct function call |
| 7 | `0x7d59b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7d59b0` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d59b0` | **COPY** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5970 | — |
| stmt_0 | StmtNode | call | 0x7d5990 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x1000001b, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x7d5990 | 1 |
| expr_3 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d5990 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x8558da, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d5990 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x85828a, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7d59a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x32ba60, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d59a0 | 5 |
| expr_11 | ExprNode | (ram, 0xde9c0c, 4) (register, 0x4000, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7d59b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x325fe0, 8), (ram, 0xde9c0c, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7d59b0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d59b0 | 8 |
| expr_17 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d59b0 | 9 |
| expr_19 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5990 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x1000001b, 8), (unique, 0x10000023, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x1000001b, 8), (unique, 0x10000023, 8... | inferred |
| 1 | 0x7d5990 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x23, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x23, 4) | inferred |
| 2 | 0x7d5990 | (unique, 0x1000001b, 8) = copy((const, 0x8558da, 8)) | (unique, 0x1000001b, 8) | (const, 0x8558da, 8) | inferred |
| 3 | 0x7d5990 | (unique, 0x10000023, 8) = copy((const, 0x85828a, 8)) | (unique, 0x10000023, 8) | (const, 0x85828a, 8) | inferred |
| 4 | 0x7d59a0 | (ram, 0x32ba60, 8)((register, 0x4000, 4)) |  | (ram, 0x32ba60, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x7d59a0 | (ram, 0xde9c0c, 4) = indirect((register, 0x4000, 4), (const, 0x2a, 4)) | (ram, 0xde9c0c, 4) | (register, 0x4000, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x7d59b0 | (ram, 0x325fe0, 8)((ram, 0xde9c0c, 4)) |  | (ram, 0x325fe0, 8), (ram, 0xde9c0c, 4) | inferred |
| 7 | 0x7d59b0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7d59b0 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x37, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x37, 4) | inferred |
| 9 | 0x7d59b0 | (ram, 0xde9c0c, 4) = copy((ram, 0xde9c0c, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5970\n0x7d59b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5970 | 0x7d59b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5970\n0x7d59b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5970 | 0x7d59b3 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x32ba60, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    AddTxdSlot_callee["AddTxdSlot"]
    Initialise -->|"call"| AddTxdSlot_callee
    Create_callee["Create"]
    Initialise -->|"call"| Create_callee
    AddRef_callee["AddRef"]
    Initialise -->|"call"| AddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPlayerSkin` | `0x32d690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x7d5990` | No | Yes | AddTxdSlot |
| `Create` | `CTxdStore` | `0x32ba60` | `0x7d59a0` | No | Yes | Create |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x7d59b0` | No | Yes | AddRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947bf8` | — | — | DATA | No | Yes |
| `0x32d69c` | CPlayerSkin::Initialise | CPlayerSkin | COMPUTED_CALL | Yes | Yes |
| `0x886688` | — | — | INDIRECTION | No | Yes |
| `0x90aa50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerSkin::Initialise | CPlayerSkin | WRITE | Yes | Yes |

## Class Context: `CPlayerSkin`

```mermaid
classDiagram
    class CPlayerSkin {
        undefined ?
        Shutdown()
        GetSkinTexture()
        Initialise()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

