# Function: `isCacheLoading`

> **Qualified Name:** `CColAccel::isCacheLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65151c` |
| **Signature** | `bool isCacheLoading(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x65151c` .. `0x651533` |

## Function Metadata

**Comment:**

ColAccel.cpp:136
DWARF DIE: bf85f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65151c
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: bool isCacheLoading(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* ColAccel.cpp:136
   DWARF DIE: bf85f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CColAccel::isCacheLoading(void)

{
  return m_iCacheState == STATE_LOADING;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b20, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x651530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x651530` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x651530` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65151c | — |
| stmt_0 | StmtNode | assignment | 0x651528 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd45b20, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | return | 0x651530 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x651530 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x651530 | 3 |
| expr_7 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651528 | (register, 0x108, 1) = int_equal((ram, 0xd45b20, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xd45b20, 4), (const, 0x2, 4) | inferred |
| 1 | 0x651530 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x651530 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x651530 | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65151c\n0x651530"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65151c | 0x651530 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65151c\n0x651533"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65151c | 0x651533 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    isCacheLoading["isCacheLoading"]
    isCacheLoading_caller["isCacheLoading"]
    isCacheLoading_caller --> isCacheLoading
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `isCacheLoading` | `CColAccel` | `0x31ed00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940730` | — | — | DATA | No | Yes |
| `0x31ed0c` | CColAccel::isCacheLoading | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b320` | — | — | INDIRECTION | No | Yes |
| `0x8dba50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CColAccel::isCacheLoading | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

