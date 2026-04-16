# Function: `Load`

> **Qualified Name:** `CSetPieces::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6809ac` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CSetPieces` |
| **Class** | `CSetPieces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6809ac` .. `0x6809df` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3949
DWARF DIE: cf7273
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6809ac
 * Qualified namespace: CSetPieces
 * Class / struct (namespace): CSetPieces
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 */

/* savegame_overlay.cpp:3949
   DWARF DIE: cf7273
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CSetPieces::Load(void)

{
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&NumSetPieces,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<CSetPiece>(CSetPiece * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(aSetPieces,0x1a40);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6809c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000012, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x6809c0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xb00850, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6809d0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000001a, 8), (const, 0x1a40, 4)` | Direct function call |
| 3 | `0x6809d0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6809dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x6809dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6809ac | — |
| stmt_0 | StmtNode | call | 0x6809c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000012, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6809c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xb00850, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6809d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000001a, 8), (const, 0x1a40, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6809d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6809dc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6809dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6809c0 | (ram, 0x3232b0, 8)((unique, 0x10000012, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000012, 8), (const, 0x4, 4) | inferred |
| 1 | 0x6809c0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xb00850, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xb00850, 8) | inferred |
| 2 | 0x6809d0 | (ram, 0x3232b0, 8)((unique, 0x1000001a, 8), (const, 0x1a40, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000001a, 8), (const, 0x1a40, 4) | inferred |
| 3 | 0x6809d0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 4 | 0x6809dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x6809dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6809ac\n0x6809dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6809ac | 0x6809dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6809ac\n0x6809df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6809ac | 0x6809df | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CSetPieces` | `0x330d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6809c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6809d0` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949778` | — | — | DATA | No | Yes |
| `0x330d9c` | CSetPieces::Load | CSetPieces | COMPUTED_CALL | Yes | Yes |
| `0x87c220` | — | — | INDIRECTION | No | Yes |
| `0x8dfc00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSetPieces::Load | CSetPieces | WRITE | Yes | Yes |

## Class Context: `CSetPieces`

```mermaid
classDiagram
    class CSetPieces {
        undefined ?
        Update()
        Save()
        AddOne()
        Init()
        Load()
    }
    note "No inheritance relations found"
```

