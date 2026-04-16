# Function: `RemoveExtraDirectionalLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6300` |
| **Signature** | `void RemoveExtraDirectionalLights(RpWorld * world)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7f6300` .. `0x7f632f` |

## Function Metadata

**Comment:**

lights.cpp:336
DWARF DIE: 12d2802
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6300
 * Signature: void RemoveExtraDirectionalLights(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpWorld * | RpWorld
 */

/* lights.cpp:336
   DWARF DIE: 12d2802
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RemoveExtraDirectionalLights(RpWorld *world)

{
                    /* Unresolved local var: Int32 C@[???] */
  (pExtraDirectionals[0]->object).object.flags = '\0';
  (pExtraDirectionals[1]->object).object.flags = '\0';
  (pExtraDirectionals[2]->object).object.flags = '\0';
  NumExtraDirLightsInWorld = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f630c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x7f630c` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f630c` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f630c` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f630c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0xe282c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f630c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f630c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f6314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x7f6314` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f6314` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f6314` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f6314` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(ram, 0xe282c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f6314` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f6314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f6324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x7f6324` | **INDIRECT** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f6324` | **INDIRECT** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f6324` | **INDIRECT** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f6324` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(ram, 0xe282d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f6324` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f6324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f6328` | **COPY** | `(ram, 0xe282d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x7f632c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x7f632c` | **COPY** | `(ram, 0xe282c0, 8)` | `(ram, 0xe282c0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7f632c` | **COPY** | `(ram, 0xe282c8, 8)` | `(ram, 0xe282c8, 8)` | Direct copy/assignment of a value |
| 25 | `0x7f632c` | **COPY** | `(ram, 0xe282d0, 8)` | `(ram, 0xe282d0, 8)` | Direct copy/assignment of a value |
| 26 | `0x7f632c` | **COPY** | `(ram, 0xe282d8, 4)` | `(ram, 0xe282d8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6300 | — |
| stmt_0 | StmtNode | store | 0x7f630c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f630c | 1 |
| expr_3 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f630c | 2 |
| expr_5 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f630c | 3 |
| expr_7 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f630c | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (ram, 0xe282c0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f630c | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f630c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7f6314 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6314 | 8 |
| expr_17 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0xe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6314 | 9 |
| expr_19 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0xe, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6314 | 10 |
| expr_21 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6314 | 11 |
| expr_23 | ExprNode | (unique, 0x10000010, 8) (ram, 0xe282c8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6314 | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6314 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7f6324 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6324 | 15 |
| expr_31 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8), (const, 0x17, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f6324 | 16 |
| expr_33 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6324 | 17 |
| expr_35 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8), (const, 0x17, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6324 | 18 |
| expr_37 | ExprNode | (unique, 0x10000020, 8) (ram, 0xe282d0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6324 | 19 |
| expr_39 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6324 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000050, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6328 | 21 |
| expr_43 | ExprNode | (ram, 0xe282d8, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x7f632c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f632c | 23 |
| expr_47 | ExprNode | (ram, 0xe282c0, 8) (ram, 0xe282c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f632c | 24 |
| expr_49 | ExprNode | (ram, 0xe282c8, 8) (ram, 0xe282c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f632c | 25 |
| expr_51 | ExprNode | (ram, 0xe282d0, 8) (ram, 0xe282d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f632c | 26 |
| expr_53 | ExprNode | (ram, 0xe282d8, 4) (ram, 0xe282d8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f630c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x7f630c | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x8, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x7f630c | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x8, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x8, 4) | inferred |
| 3 | 0x7f630c | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x8, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x8, 4) | inferred |
| 4 | 0x7f630c | (unique, 0x10000000, 8) = ptrsub((ram, 0xe282c0, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0xe282c0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f630c | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f630c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8), (const, 0x2, 8) | inferred |
| 7 | 0x7f6314 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x7f6314 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0xe, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0xe, 4) | inferred |
| 9 | 0x7f6314 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0xe, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0xe, 4) | inferred |
| 10 | 0x7f6314 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0xe, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0xe, 4) | inferred |
| 11 | 0x7f6314 | (unique, 0x10000010, 8) = ptrsub((ram, 0xe282c8, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (ram, 0xe282c8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f6314 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f6314 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x2, 8) | inferred |
| 14 | 0x7f6324 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x7f6324 | (ram, 0xe282c0, 8) = indirect((ram, 0xe282c0, 8), (const, 0x17, 4)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8), (const, 0x17, 4) | inferred |
| 16 | 0x7f6324 | (ram, 0xe282c8, 8) = indirect((ram, 0xe282c8, 8), (const, 0x17, 4)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8), (const, 0x17, 4) | inferred |
| 17 | 0x7f6324 | (ram, 0xe282d0, 8) = indirect((ram, 0xe282d0, 8), (const, 0x17, 4)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8), (const, 0x17, 4) | inferred |
| 18 | 0x7f6324 | (unique, 0x10000020, 8) = ptrsub((ram, 0xe282d0, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (ram, 0xe282d0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f6324 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f6324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000050, 8), (const, 0x2, 8) | inferred |
| 21 | 0x7f6328 | (ram, 0xe282d8, 4) = copy((const, 0x0, 4)) | (ram, 0xe282d8, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x7f632c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x7f632c | (ram, 0xe282c0, 8) = copy((ram, 0xe282c0, 8)) | (ram, 0xe282c0, 8) | (ram, 0xe282c0, 8) | inferred |
| 24 | 0x7f632c | (ram, 0xe282c8, 8) = copy((ram, 0xe282c8, 8)) | (ram, 0xe282c8, 8) | (ram, 0xe282c8, 8) | inferred |
| 25 | 0x7f632c | (ram, 0xe282d0, 8) = copy((ram, 0xe282d0, 8)) | (ram, 0xe282d0, 8) | (ram, 0xe282d0, 8) | inferred |
| 26 | 0x7f632c | (ram, 0xe282d8, 4) = copy((ram, 0xe282d8, 4)) | (ram, 0xe282d8, 4) | (ram, 0xe282d8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6300\n0x7f632c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6300 | 0x7f632c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6300\n0x7f632f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6300 | 0x7f632f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveExtraDirectionalLights["RemoveExtraDirectionalLights"]
    RemoveExtraDirectionalLights_caller["RemoveExtraDirectionalLights"]
    RemoveExtraDirectionalLights_caller --> RemoveExtraDirectionalLights
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveExtraDirectionalLights` | `—` | `0x31edf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407a8` | — | — | DATA | No | Yes |
| `0x31edfc` | RemoveExtraDirectionalLights | — | COMPUTED_CALL | Yes | Yes |
| `0x8872f0` | — | — | INDIRECTION | No | Yes |
| `0x90e1d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RemoveExtraDirectionalLights | — | DATA | Yes | Yes |
