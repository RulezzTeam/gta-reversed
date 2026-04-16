# Function: `IsDriverDoorFlag`

> **Qualified Name:** `CCarEnterExit::IsDriverDoorFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718934` |
| **Signature** | `bool IsDriverDoorFlag(CVehicle * vehicle, uint8 flag, bool bSettingFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x718934` .. `0x71896f` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:520
DWARF DIE: f3f449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718934
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsDriverDoorFlag(CVehicle * vehicle, uint8 flag, bool bSettingFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:520
   DWARF DIE: f3f449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarEnterExit::IsDriverDoorFlag(CVehicle *vehicle,uint8 flag,bool bSettingFlags)

{
                    /* Unresolved local var: bool bIsDoor@[DW_OP_constu: 0; DW_OP_stack_value] */
  if ((bSettingFlags) &&
     ((vehicle->m_baseVehicleType == 9 ||
      ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)))) {
    return flag == '\x05';
  }
  return flag == '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718934` | **CBRANCH** | `` | `(ram, 0x718950, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x718938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x718938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71893c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 4 | `0x718940` | **CBRANCH** | `` | `(ram, 0x718960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x718944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x718944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x718948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x718948` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x718948` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x718948` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 11 | `0x718948` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 12 | `0x71894c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x71894c` | **CBRANCH** | `` | `(ram, 0x718960, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71894c` | **INT_RIGHT** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x71894c` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000015, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x718954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 17 | `0x71895c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x71895c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 19 | `0x718964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 20 | `0x71896c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x71896c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 1) | ? | — | 36 | 51 | 15 |
| vehicle | (register, 0x4000, 8) | ? | — | 121 | 122 | 1 |
| bSettingFlags | (register, 0x4010, 1) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint8 uchar | 1 |
| vehicle | CVehicle * | 1 |
| bSettingFlags | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718934 | — |
| block_1 | BlockNode | B1 | 0x718938 | — |
| block_2 | BlockNode | B2 | 0x718944 | — |
| block_3 | BlockNode | B3 | 0x718960 | — |
| block_4 | BlockNode | B4 | 0x718950 | — |
| stmt_0 | StmtNode | branch | 0x718934 | 0 |
| expr_1 | ExprNode | None (ram, 0x718950, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | load | 0x718938 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x718938 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71893c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x718940 | 4 |
| expr_9 | ExprNode | None (ram, 0x718960, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x718944 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x718944 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x718948 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718948 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x718948 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718948 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x718948 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71894c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x71894c | 13 |
| expr_27 | ExprNode | None (ram, 0x718960, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71894c | 14 |
| expr_29 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x71894c | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000015, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x718954 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | return | 0x71895c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x71895c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x718964 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x5, 1) | — | — |
| stmt_40 | StmtNode | return | 0x71896c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71896c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718934 | if ((register, 0x4010, 1)) goto (ram, 0x718950, 1) |  | (ram, 0x718950, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x718938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x718938 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 3 | 0x71893c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 4 | 0x718940 | if ((register, 0x108, 1)) goto (ram, 0x718960, 1) |  | (ram, 0x718960, 1), (register, 0x108, 1) | inferred |
| 5 | 0x718944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x718944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 7 | 0x718948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x718948 | (unique, 0x10000028, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 9 | 0x718948 | (unique, 0x10000040, 8) = (unique, 0x10000038, 8) + (const, 0x1, 8) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x1, 8) | exact |
| 10 | 0x718948 | (unique, 0x10000038, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000028, 8) | inferred |
| 11 | 0x718948 | (unique, 0xbc00, 8) = cast((unique, 0x10000040, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8) | inferred |
| 12 | 0x71894c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 13 | 0x71894c | if ((unique, 0x30c00, 1)) goto (ram, 0x718960, 1) |  | (ram, 0x718960, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x71894c | (unique, 0x10000015, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 15 | 0x71894c | (unique, 0x10000016, 1) = int_and((unique, 0x10000015, 1), (const, 0x1, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000015, 1), (const, 0x1, 1) | inferred |
| 16 | 0x718954 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 17 | 0x71895c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x71895c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 19 | 0x718964 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x5, 1) | inferred |
| 20 | 0x71896c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x71896c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x718934\n0x718934"]
    BB1["Block 1\n0x718938\n0x718940"]
    BB2["Block 2\n0x718944\n0x71894c"]
    BB3["Block 3\n0x718960\n0x71896c"]
    BB4["Block 4\n0x718950\n0x71895c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718934 | 0x718934 | 0 | 2 |
| 1 | 0x718938 | 0x718940 | 1 | 2 |
| 2 | 0x718944 | 0x71894c | 1 | 2 |
| 3 | 0x718960 | 0x71896c | 2 | 0 |
| 4 | 0x718950 | 0x71895c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x718934\n0x718937"]
    BB1["Block 1\n0x718938\n0x718943"]
    BB2["Block 2\n0x718944\n0x71894f"]
    BB3["Block 3\n0x718950\n0x71895f"]
    BB4["Block 4\n0x718960\n0x71896f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718934 | 0x718937 | 1 |
| 1 | 0x718938 | 0x718943 | 3 |
| 2 | 0x718944 | 0x71894f | 3 |
| 3 | 0x718950 | 0x71895f | 4 |
| 4 | 0x718960 | 0x71896f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint8 uchar |
| parameter | vehicle | CVehicle * |
| parameter | bSettingFlags | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8817c0` | — | — | INDIRECTION | No | Yes |
| `0x8f5a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x718950` | CCarEnterExit::IsDriverDoorFlag | CCarEnterExit::IsDriverDoorFlag | CCarEnterExit | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

