# Function: `LIB_KeyboardUpdateKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42712c` |
| **Signature** | `void LIB_KeyboardUpdateKey(OSKeyboardKey key)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x42712c` .. `0x427163` |

## Function Metadata

**Comment:**

LIBInput.cpp:414
DWARF DIE: 244e90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42712c
 * Signature: void LIB_KeyboardUpdateKey(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSPointerState | OSPointerState
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

/* LIBInput.cpp:414
   DWARF DIE: 244e90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LIB_KeyboardUpdateKey(OSKeyboardKey key)

{
  OSPointerState OVar1;
  
  if ((uint)(keys.curState[key] + OSPS_ButtonUp) < 2) {
    OVar1 = OSPS_ButtonUp;
  }
  else {
    if (keys.curState[key] != OSPS_ButtonPressed) {
      return;
    }
    OVar1 = OSPS_ButtonDown;
  }
  keys.curState[key] = OVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427134` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x427134` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x427134` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x9b5208, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x427134` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(unique, 0x10000004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x427134` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000014, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x427138` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x42713c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000044, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x42713c` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 8 | `0x427140` | **CBRANCH** | `` | `(ram, 0x42714c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x427144` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x427148` | **BRANCH** | `` | `(ram, 0x427158, 1)` | Unconditional jump to target address |
| 11 | `0x42714c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 12 | `0x427150` | **CBRANCH** | `` | `(ram, 0x427160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x427154` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 14 | `0x427158` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x427158` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x42715c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 17 | `0x42715c` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0x9b5208, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x42715c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000000c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x42715c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x427160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x427160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4048, 4) | ? | — | 35 | 105 | 70 |
| OVar1 | (register, 0x4048, 4) | ? | — | 105 | 106 | 1 |
| OVar1 | (register, 0x4048, 4) | ? | — | 104 | 105 | 1 |
| key | (register, 0x4000, 4) | ? | — | 3 | 29 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (register, 0x4048, 4) | 0x427158 | STORE@0x42715c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42712c | — |
| block_1 | BlockNode | B1 | 0x42714c | — |
| block_2 | BlockNode | B2 | 0x427160 | — |
| block_3 | BlockNode | B3 | 0x427154 | — |
| block_4 | BlockNode | B4 | 0x427144 | — |
| block_5 | BlockNode | B5 | 0x427158 | — |
| stmt_0 | StmtNode | assignment | 0x427134 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x427134 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427134 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x9b5208, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x427134 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000004, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x427134 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000014, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | assignment | 0x427138 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42713c | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x10000044, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42713c | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 4) (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x427140 | 8 |
| expr_17 | ExprNode | None (ram, 0x42714c, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x427144 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x427148 | 10 |
| expr_21 | ExprNode | None (ram, 0x427158, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x42714c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x427150 | 12 |
| expr_25 | ExprNode | None (ram, 0x427160, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x427154 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x427158 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x427158 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | store | 0x42715c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42715c | 17 |
| expr_35 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0x9b5208, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42715c | 18 |
| expr_37 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000000c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x42715c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | return | 0x427160 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x427160 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427134 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x427134 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x427134 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5208, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x9b5208, 8) | inferred |
| 3 | 0x427134 | (unique, 0x10000014, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000004, 8), (const, 0x0, 8) | inferred |
| 4 | 0x427134 | (unique, 0xe300, 8) = ptradd((unique, 0x10000014, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000014, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 5 | 0x427138 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 6 | 0x42713c | (register, 0x105, 1) = int_less((unique, 0x10000044, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000044, 4), (const, 0x2, 4) | inferred |
| 7 | 0x42713c | (unique, 0x10000044, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000044, 4) | (unique, 0x22f00, 4) | inferred |
| 8 | 0x427140 | if ((register, 0x105, 1)) goto (ram, 0x42714c, 1) |  | (ram, 0x42714c, 1), (register, 0x105, 1) | inferred |
| 9 | 0x427144 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x427148 | branch((ram, 0x427158, 1)) |  | (ram, 0x427158, 1) | inferred |
| 11 | 0x42714c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 12 | 0x427150 | if ((register, 0x108, 1)) goto (ram, 0x427160, 1) |  | (ram, 0x427160, 1), (register, 0x108, 1) | inferred |
| 13 | 0x427154 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 14 | 0x427158 | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x427158 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x42715c | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 17 | 0x42715c | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5208, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0x9b5208, 8) | inferred |
| 18 | 0x42715c | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000000c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x42715c | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 20 | 0x427160 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x427160 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x42712c\n0x427140"]
    BB1["Block 1\n0x42714c\n0x427150"]
    BB2["Block 2\n0x427160\n0x427160"]
    BB3["Block 3\n0x427154\n0x427154"]
    BB4["Block 4\n0x427144\n0x427148"]
    BB5["Block 5\n0x427158\n0x427160"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42712c | 0x427140 | 0 | 2 |
| 1 | 0x42714c | 0x427150 | 1 | 2 |
| 2 | 0x427160 | 0x427160 | 1 | 0 |
| 3 | 0x427154 | 0x427154 | 1 | 1 |
| 4 | 0x427144 | 0x427148 | 1 | 1 |
| 5 | 0x427158 | 0x427160 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x42712c\n0x427143"]
    BB1["Block 1\n0x427144\n0x42714b"]
    BB2["Block 2\n0x42714c\n0x427153"]
    BB3["Block 3\n0x427154\n0x427157"]
    BB4["Block 4\n0x427158\n0x42715f"]
    BB5["Block 5\n0x427160\n0x427163"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42712c | 0x427143 | 6 |
| 1 | 0x427144 | 0x42714b | 2 |
| 2 | 0x42714c | 0x427153 | 2 |
| 3 | 0x427154 | 0x427157 | 1 |
| 4 | 0x427158 | 0x42715f | 2 |
| 5 | 0x427160 | 0x427163 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d758` | — | — | INDIRECTION | No | Yes |
| `0x8a2f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | LIB_KeyboardUpdateKey | — | DATA | Yes | Yes |
