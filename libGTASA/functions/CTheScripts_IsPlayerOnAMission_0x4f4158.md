# Function: `IsPlayerOnAMission`

> **Qualified Name:** `CTheScripts::IsPlayerOnAMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4158` |
| **Signature** | `Bool8 IsPlayerOnAMission(void)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4f4158` .. `0x4f418b` |

## Function Metadata

**Comment:**

script.cpp:4259
DWARF DIE: 605d35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f4158
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 IsPlayerOnAMission(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* script.cpp:4259
   DWARF DIE: 605d35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CTheScripts::IsPlayerOnAMission(void)

{
  if ((OnAMissionFlag != 0) && (*(int *)(ScriptSpace + OnAMissionFlag) == 1)) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4160` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xaf83f8, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4f4164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaf83f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4f4164` | **CBRANCH** | `` | `(ram, 0x4f4184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4f4170` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000006, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4f4170` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8)` | Load value from memory address |
| 5 | `0x4f4170` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f4170` | **CAST** | `(unique, 0x1000000e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x4f4174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x4f4178` | **CBRANCH** | `` | `(ram, 0x4f4184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4f4180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x4f4180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x4f4180` | **COPY** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4)` | Direct copy/assignment of a value |
| 12 | `0x4f4188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x4f4188` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x4f4188` | **COPY** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f4158 | — |
| block_1 | BlockNode | B1 | 0x4f4168 | — |
| block_2 | BlockNode | B2 | 0x4f4184 | — |
| block_3 | BlockNode | B3 | 0x4f417c | — |
| stmt_0 | StmtNode | assignment | 0x4f4160 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xaf83f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f4164 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xaf83f8, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4f4164 | 2 |
| expr_5 | ExprNode | None (ram, 0x4f4184, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f4170 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000006, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | load | 0x4f4170 | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000000e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f4170 | 5 |
| expr_11 | ExprNode | (unique, 0x10000006, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f4170 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f4174 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4f4178 | 8 |
| expr_17 | ExprNode | None (ram, 0x4f4184, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | return | 0x4f4180 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f4180 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f4180 | 11 |
| expr_23 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4) | — | — |
| stmt_24 | StmtNode | return | 0x4f4188 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f4188 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f4188 | 14 |
| expr_29 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f4160 | (register, 0x4040, 8) = int_zext((ram, 0xaf83f8, 4)) | (register, 0x4040, 8) | (ram, 0xaf83f8, 4) | inferred |
| 1 | 0x4f4164 | (unique, 0x31500, 1) = int_notequal((ram, 0xaf83f8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xaf83f8, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4f4164 | if ((unique, 0x31500, 1)) goto (ram, 0x4f4184, 1) |  | (ram, 0x4f4184, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4f4170 | (unique, 0xe300, 8) = ptradd((unique, 0x10000006, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000006, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4f4170 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000000e, 8) | exact |
| 5 | 0x4f4170 | (unique, 0x10000006, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000006, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 6 | 0x4f4170 | (unique, 0x1000000e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000000e, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x4f4174 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x4f4178 | if ((register, 0x108, 1)) goto (ram, 0x4f4184, 1) |  | (ram, 0x4f4184, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4f4180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x4f4180 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x4f4180 | (ram, 0xaf83f8, 4) = copy((ram, 0xaf83f8, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4) | inferred |
| 12 | 0x4f4188 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x4f4188 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x4f4188 | (ram, 0xaf83f8, 4) = copy((ram, 0xaf83f8, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4158\n0x4f4164"]
    BB1["Block 1\n0x4f4168\n0x4f4178"]
    BB2["Block 2\n0x4f4184\n0x4f4188"]
    BB3["Block 3\n0x4f417c\n0x4f4180"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4158 | 0x4f4164 | 0 | 2 |
| 1 | 0x4f4168 | 0x4f4178 | 1 | 2 |
| 2 | 0x4f4184 | 0x4f4188 | 2 | 0 |
| 3 | 0x4f417c | 0x4f4180 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4158\n0x4f4167"]
    BB1["Block 1\n0x4f4168\n0x4f417b"]
    BB2["Block 2\n0x4f417c\n0x4f4183"]
    BB3["Block 3\n0x4f4184\n0x4f418b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f4158 | 0x4f4167 | 4 |
| 1 | 0x4f4168 | 0x4f417b | 5 |
| 2 | 0x4f417c | 0x4f4183 | 2 |
| 3 | 0x4f4184 | 0x4f418b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerOnAMission["IsPlayerOnAMission"]
    IsPlayerOnAMission_caller["IsPlayerOnAMission"]
    IsPlayerOnAMission_caller --> IsPlayerOnAMission
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418b0` | — | — | DATA | No | Yes |
| `0x32100c` | CTheScripts::IsPlayerOnAMission | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872a08` | — | — | INDIRECTION | No | Yes |
| `0x8b8a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTheScripts::IsPlayerOnAMission | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

