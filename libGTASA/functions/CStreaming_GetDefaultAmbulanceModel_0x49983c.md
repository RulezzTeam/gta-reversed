# Function: `GetDefaultAmbulanceModel`

> **Qualified Name:** `CStreaming::GetDefaultAmbulanceModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49983c` |
| **Signature** | `int32 GetDefaultAmbulanceModel(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x49983c` .. `0x499857` |

## Function Metadata

**Comment:**

streaming.cpp:5347
DWARF DIE: 48df88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49983c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDefaultAmbulanceModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:5347
   DWARF DIE: 48df88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CStreaming::GetDefaultAmbulanceModel(void)

{
                    /* Unresolved local var: int32 level@[???]
                       Begin: inline eLevelName GetLevelPlayerIsIn(void) */
  return gAmbulanceList[(int)CTheZones::m_CurrLevel];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49984c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x49984c` | **CAST** | `(unique, 0x10000010, 4)` | `(ram, 0xd1de24, 4)` | Type cast without changing bit representation |
| 2 | `0x499850` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x499850` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x83e848, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x499850` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x499854` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x499854` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 7 | `0x499854` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49983c | — |
| stmt_0 | StmtNode | assignment | 0x49984c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x10000010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49984c | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_4 | StmtNode | load | 0x499850 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x499850 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x83e848, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x499850 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | return | 0x499854 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x499854 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x499854 | 7 |
| expr_15 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49984c | (register, 0x4040, 8) = int_sext((unique, 0x10000010, 4)) | (register, 0x4040, 8) | (unique, 0x10000010, 4) | inferred |
| 1 | 0x49984c | (unique, 0x10000010, 4) = cast((ram, 0xd1de24, 4)) | (unique, 0x10000010, 4) | (ram, 0xd1de24, 4) | inferred |
| 2 | 0x499850 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x499850 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x83e848, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x83e848, 8) | inferred |
| 4 | 0x499850 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x499854 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x499854 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 7 | 0x499854 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49983c\n0x499854"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49983c | 0x499854 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49983c\n0x499857"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49983c | 0x499857 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultAmbulanceModel["GetDefaultAmbulanceModel"]
    GetDefaultAmbulanceModel_caller["GetDefaultAmbulanceModel"]
    GetDefaultAmbulanceModel_caller --> GetDefaultAmbulanceModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDefaultAmbulanceModel` | `CStreaming` | `0x325680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943bf0` | — | — | DATA | No | Yes |
| `0x32568c` | CStreaming::GetDefaultAmbulanceModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c40` | — | — | INDIRECTION | No | Yes |
| `0x8b0948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CStreaming::GetDefaultAmbulanceModel | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

