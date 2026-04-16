# Function: `Shutdown`

> **Qualified Name:** `CPlayerSkin::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d59b4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerSkin` |
| **Class** | `CPlayerSkin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7d59b4` .. `0x7d59c3` |

## Function Metadata

**Comment:**

PlayerSkin.cpp:42
DWARF DIE: 124f9b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d59b4
 * Qualified namespace: CPlayerSkin
 * Class / struct (namespace): CPlayerSkin
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTxdSlot @ 0x326f90 | CTxdStore
 */

/* PlayerSkin.cpp:42
   DWARF DIE: 124f9b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlayerSkin::Shutdown(void)

{
  CTxdStore::RemoveTxdSlot(m_txdSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d59c0` | **CALL** | `` | `(ram, 0x326f90, 8), (ram, 0xde9c0c, 4)` | Direct function call |
| 1 | `0x7d59c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7d59c0` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d59c0` | **COPY** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d59b4 | — |
| stmt_0 | StmtNode | call | 0x7d59c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x326f90, 8), (ram, 0xde9c0c, 4) | — | — |
| stmt_2 | StmtNode | return | 0x7d59c0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d59c0 | 2 |
| expr_5 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d59c0 | 3 |
| expr_7 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d59c0 | (ram, 0x326f90, 8)((ram, 0xde9c0c, 4)) |  | (ram, 0x326f90, 8), (ram, 0xde9c0c, 4) | inferred |
| 1 | 0x7d59c0 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7d59c0 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x6, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x6, 4) | inferred |
| 3 | 0x7d59c0 | (ram, 0xde9c0c, 4) = copy((ram, 0xde9c0c, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d59b4\n0x7d59c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d59b4 | 0x7d59c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d59b4\n0x7d59c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d59b4 | 0x7d59c3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPlayerSkin` | `0x320400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x7d59c0` | No | Yes | RemoveTxdSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412b0` | — | — | DATA | No | Yes |
| `0x32040c` | CPlayerSkin::Shutdown | CPlayerSkin | COMPUTED_CALL | Yes | Yes |
| `0x886690` | — | — | INDIRECTION | No | Yes |
| `0x90aa70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPlayerSkin::Shutdown | CPlayerSkin | DATA | Yes | Yes |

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

