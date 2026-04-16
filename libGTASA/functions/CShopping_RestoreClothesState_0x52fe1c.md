# Function: `RestoreClothesState`

> **Qualified Name:** `CShopping::RestoreClothesState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fe1c` |
| **Signature** | `void RestoreClothesState(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x52fe1c` .. `0x52fe6b` |

## Function Metadata

**Comment:**

shopping.cpp:1142
DWARF DIE: 74a834
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52fe1c
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RestoreClothesState(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* shopping.cpp:1142
   DWARF DIE: 74a834
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::RestoreClothesState(void)

{
                    /* Unresolved local var: CPlayerPed * pPlayer@[???] */
  memcpy((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pPlayerData)->m_pClothes,
         &gStoredClothesState,0x78);
  gClothesHaveBeenStored = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52fe38` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x52fe4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x52fe4c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52fe4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x52fe4c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52fe50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x52fe50` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52fe50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x52fe54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x52fe54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x52fe58` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 11 | `0x52fe58` | **INDIRECT** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52fe58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x52fe58` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xb057e8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x52fe60` | **COPY** | `(ram, 0xb05860, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x52fe68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x52fe68` | **COPY** | `(ram, 0xb05860, 1)` | `(ram, 0xb05860, 1)` | Direct copy/assignment of a value |
| 17 | `0x52fe68` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52fe1c | — |
| stmt_0 | StmtNode | assignment | 0x52fe38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x52fe4c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52fe4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52fe4c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x52fe4c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52fe50 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52fe50 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52fe50 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8), (const, 0x540, 8) | — | — |
| stmt_16 | StmtNode | load | 0x52fe54 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52fe54 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x52fe58 | 10 |
| expr_21 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x52fe58 | 11 |
| expr_23 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52fe58 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52fe58 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xb057e8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52fe60 | 14 |
| expr_29 | ExprNode | (ram, 0xb05860, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | return | 0x52fe68 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52fe68 | 16 |
| expr_33 | ExprNode | (ram, 0xb05860, 1) (ram, 0xb05860, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x52fe68 | 17 |
| expr_35 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52fe38 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x52fe4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x52fe4c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x52fe4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x52fe4c | (unique, 0x10000021, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x52fe50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x52fe50 | (unique, 0x10000029, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x52fe50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8), (const, 0x540, 8) | inferred |
| 8 | 0x52fe54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x52fe54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x52fe58 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x78, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 11 | 0x52fe58 | (ram, 0xb05860, 1) = indirect((ram, 0xb05860, 1), (const, 0x27, 4)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1), (const, 0x27, 4) | inferred |
| 12 | 0x52fe58 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27, 4) | inferred |
| 13 | 0x52fe58 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xb057e8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xb057e8, 8) | inferred |
| 14 | 0x52fe60 | (ram, 0xb05860, 1) = copy((const, 0x0, 1)) | (ram, 0xb05860, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x52fe68 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x52fe68 | (ram, 0xb05860, 1) = copy((ram, 0xb05860, 1)) | (ram, 0xb05860, 1) | (ram, 0xb05860, 1) | inferred |
| 17 | 0x52fe68 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52fe1c\n0x52fe68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fe1c | 0x52fe68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52fe1c\n0x52fe6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52fe1c | 0x52fe6b | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreClothesState["RestoreClothesState"]
    RestoreClothesState_caller["RestoreClothesState"]
    RestoreClothesState_caller --> RestoreClothesState
    memcpy_callee["memcpy"]
    RestoreClothesState -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestoreClothesState` | `CShopping` | `0x31b2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x52fe58` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea18` | — | — | DATA | No | Yes |
| `0x31b2dc` | CShopping::RestoreClothesState | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8732d0` | — | — | INDIRECTION | No | Yes |
| `0x8bb250` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CShopping::RestoreClothesState | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

