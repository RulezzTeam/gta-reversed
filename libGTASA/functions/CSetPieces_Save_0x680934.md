# Function: `Save`

> **Qualified Name:** `CSetPieces::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680934` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CSetPieces` |
| **Class** | `CSetPieces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x680934` .. `0x6809ab` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3941
DWARF DIE: cf71ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680934
 * Qualified namespace: CSetPieces
 * Class / struct (namespace): CSetPieces
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: Int32 * | Int32
 */

/* savegame_overlay.cpp:3941
   DWARF DIE: cf71ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CSetPieces::Save(void)

{
  Int32 *pData;
  void *__dest;
  
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = NumSetPieces;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
                    /* Begin: inline bool SaveDataToWorkBuffer<CSetPiece>(CSetPiece * pData, int32
                       size) */
  __dest = malloc(0x1a40);
  memcpy(__dest,aSetPieces,0x1a40);
  CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x1a40);
  free(__dest);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x680944` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x68095c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb00850, 4)` | Store value to memory address |
| 3 | `0x68095c` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x680960` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x680960` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x680968` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x680968` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x680970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1a40, 8)` | Direct function call |
| 9 | `0x680970` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x680984` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8), (...` | Direct function call |
| 11 | `0x680984` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x680984` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x680990` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a40, 4)` | Direct function call |
| 14 | `0x680990` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x680998` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x680998` | **INDIRECT** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6809a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x6809a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x6809a8` | **COPY** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (register, 0x4000, 8) | ? | — | 36 | 50 | 14 |
| pData | (register, 0x4000, 8) | ? | — | 18 | 33 | 15 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680934 | — |
| stmt_0 | StmtNode | call | 0x680944 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x680944 | 1 |
| expr_3 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | store | 0x68095c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb00850, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x68095c | 3 |
| expr_7 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | call | 0x680960 | 4 |
| expr_9 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x680960 | 5 |
| expr_11 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | call | 0x680968 | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x680968 | 7 |
| expr_15 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | call | 0x680970 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1a40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x680970 | 9 |
| expr_19 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | call | 0x680984 | 10 |
| expr_21 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x680984 | 11 |
| expr_23 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x680984 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_26 | StmtNode | call | 0x680990 | 13 |
| expr_27 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x680990 | 14 |
| expr_29 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | call | 0x680998 | 15 |
| expr_31 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x680998 | 16 |
| expr_33 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | return | 0x6809a8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6809a8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6809a8 | 19 |
| expr_39 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680944 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x680944 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x12, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x12, 4) | inferred |
| 2 | 0x68095c | *((register, 0x4000, 8)) = (ram, 0xb00850, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb00850, 4) | exact |
| 3 | 0x68095c | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x1c, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x680960 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 5 | 0x680960 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x1e, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x680968 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x680968 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x21, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x21, 4) | inferred |
| 8 | 0x680970 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1a40, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1a40, 8) | inferred |
| 9 | 0x680970 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x24, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x24, 4) | inferred |
| 10 | 0x680984 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000003f, 8), (const, 0x1a40, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8),... | inferred |
| 11 | 0x680984 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x2b, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x680984 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 13 | 0x680990 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x1a40, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x1a40, 4) | inferred |
| 14 | 0x680990 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x2f, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x680998 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x680998 | (ram, 0xb00850, 4) = indirect((ram, 0xb00850, 4), (const, 0x32, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (const, 0x32, 4) | inferred |
| 17 | 0x6809a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x6809a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x6809a8 | (ram, 0xb00850, 4) = copy((ram, 0xb00850, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680934\n0x6809a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680934 | 0x6809a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680934\n0x6809ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680934 | 0x6809ab | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CSetPieces` | `0x31ca60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680944` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680960` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680968` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680970` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x680984` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680990` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680998` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5e0` | — | — | DATA | No | Yes |
| `0x31ca6c` | CSetPieces::Save | CSetPieces | COMPUTED_CALL | Yes | Yes |
| `0x87c218` | — | — | INDIRECTION | No | Yes |
| `0x8dfbe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSetPieces::Save | CSetPieces | WRITE | Yes | Yes |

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

