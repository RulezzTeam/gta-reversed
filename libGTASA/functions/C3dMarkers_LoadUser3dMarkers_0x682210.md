# Function: `LoadUser3dMarkers`

> **Qualified Name:** `C3dMarkers::LoadUser3dMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682210` |
| **Signature** | `bool LoadUser3dMarkers(void)` |
| **Return Type** | `bool` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x682210` .. `0x68226f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4398
DWARF DIE: cf9e9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x682210
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: bool LoadUser3dMarkers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 */

/* savegame_overlay.cpp:4398
   DWARF DIE: cf9e9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool C3dMarkers::LoadUser3dMarkers(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool
                       LoadDataFromWorkBuffer<C3dMarkers::user3dMarkers>(user3dMarkers * pData,
                       int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_user3dMarkers,0x1c);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_user3dMarkers + 1,0x1c);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_user3dMarkers + 2,0x1c);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_user3dMarkers + 3,0x1c);
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_user3dMarkers + 4,0x1c);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68222c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000002d, 8), (const, 0x1c, 4)` | Direct function call |
| 1 | `0x68222c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x682238` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000003d, 8), (const, 0x1c, 4)` | Direct function call |
| 3 | `0x682238` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x682238` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x682244` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000004d, 8), (const, 0x1c, 4)` | Direct function call |
| 6 | `0x682244` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x682244` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x682250` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000005d, 8), (const, 0x1c, 4)` | Direct function call |
| 9 | `0x682250` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x682250` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x68225c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000006d, 8), (const, 0x1c, 4)` | Direct function call |
| 12 | `0x68225c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x68225c` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x68226c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x68226c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x682210 | — |
| stmt_0 | StmtNode | call | 0x68222c | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000002d, 8), (const, 0x1c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x68222c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_4 | StmtNode | call | 0x682238 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000003d, 8), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x682238 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x682238 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | call | 0x682244 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000004d, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x682244 | 6 |
| expr_13 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x682244 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | call | 0x682250 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000005d, 8), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x682250 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x682250 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | call | 0x68225c | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000006d, 8), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68225c | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x68225c | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | return | 0x68226c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x68226c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68222c | (ram, 0x3232b0, 8)((unique, 0x1000002d, 8), (const, 0x1c, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000002d, 8), (const, 0x1c, 4) | inferred |
| 1 | 0x68222c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 2 | 0x682238 | (ram, 0x3232b0, 8)((unique, 0x1000003d, 8), (const, 0x1c, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000003d, 8), (const, 0x1c, 4) | inferred |
| 3 | 0x682238 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 4 | 0x682238 | (unique, 0x1000003d, 8) = ptradd((unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x682244 | (ram, 0x3232b0, 8)((unique, 0x1000004d, 8), (const, 0x1c, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000004d, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x682244 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 7 | 0x682244 | (unique, 0x1000004d, 8) = ptradd((unique, 0x10000045, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x682250 | (ram, 0x3232b0, 8)((unique, 0x1000005d, 8), (const, 0x1c, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000005d, 8), (const, 0x1c, 4) | inferred |
| 9 | 0x682250 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 10 | 0x682250 | (unique, 0x1000005d, 8) = ptradd((unique, 0x10000055, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x68225c | (ram, 0x3232b0, 8)((unique, 0x1000006d, 8), (const, 0x1c, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000006d, 8), (const, 0x1c, 4) | inferred |
| 12 | 0x68225c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 13 | 0x68225c | (unique, 0x1000006d, 8) = ptradd((unique, 0x10000065, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x68226c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x68226c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x682210\n0x68226c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682210 | 0x68226c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x682210\n0x68226f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x682210 | 0x68226f | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadUser3dMarkers["LoadUser3dMarkers"]
    LoadUser3dMarkers_caller["LoadUser3dMarkers"]
    LoadUser3dMarkers_caller --> LoadUser3dMarkers
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadUser3dMarkers -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadUser3dMarkers -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadUser3dMarkers -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadUser3dMarkers -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadUser3dMarkers -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadUser3dMarkers` | `C3dMarkers` | `0x31f780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68222c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682238` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682244` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x682250` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68225c` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c70` | — | — | DATA | No | Yes |
| `0x31f78c` | C3dMarkers::LoadUser3dMarkers | C3dMarkers | COMPUTED_CALL | Yes | Yes |
| `0x87c2a8` | — | — | INDIRECTION | No | Yes |
| `0x8dfe80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | C3dMarkers::LoadUser3dMarkers | C3dMarkers | WRITE | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

