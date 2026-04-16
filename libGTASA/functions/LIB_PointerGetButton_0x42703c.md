# Function: `LIB_PointerGetButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42703c` |
| **Signature** | `OSPointerState LIB_PointerGetButton(int deviceIndex, int buttonIndex)` |
| **Return Type** | `OSPointerState` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x42703c` .. `0x42706b` |

## Function Metadata

**Comment:**

LIBInput.cpp:336
DWARF DIE: 244cd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42703c
 * Signature: OSPointerState LIB_PointerGetButton(int deviceIndex, int buttonIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSPointerState | OSPointerState
 * TYPE: int | int
 */

/* LIBInput.cpp:336
   DWARF DIE: 244cd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSPointerState LIB_PointerGetButton(int deviceIndex,int buttonIndex)

{
  OSPointerState OVar1;
  
  OVar1 = OSPS_ButtonInvalid;
  if ((deviceIndex < 2) && (buttonIndex < 3)) {
    OVar1 = pointers[deviceIndex].curState[buttonIndex];
  }
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427044` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x427048` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2 | `0x427048` | **CBRANCH** | `` | `(ram, 0x427068, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x427050` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 4 | `0x427050` | **CBRANCH** | `` | `(ram, 0x427068, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x427060` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x427060` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x427064` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x427064` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x427064` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x427064` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x427064` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x427068` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x427068` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 14 | `0x427068` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (unique, 0x49a00, 4) | ? | — | 44 | 97 | 53 |
| OVar1 | (register, 0x4000, 4) | ? | — | 75 | 97 | 22 |
| OVar1 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| deviceIndex | (register, 0x4000, 4) | ? | — | 14 | 36 | 22 |
| buttonIndex | (register, 0x4008, 4) | ? | — | 28 | 40 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |
| buttonIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSPointerState | (register, 0x4000, 4) |
| OVar1 | OSPointerState | (register, 0x4000, 4) |
| deviceIndex | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | 0x427068 | COPY@0x427068 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42703c | — |
| block_1 | BlockNode | B1 | 0x42704c | — |
| block_2 | BlockNode | B2 | 0x427054 | — |
| block_3 | BlockNode | B3 | 0x427068 | — |
| stmt_0 | StmtNode | assignment | 0x427044 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x427048 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x427048 | 2 |
| expr_5 | ExprNode | None (ram, 0x427068, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x427050 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x427050 | 4 |
| expr_9 | ExprNode | None (ram, 0x427068, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x427060 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x427060 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x427064 | 7 |
| expr_15 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | load | 0x427064 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x427064 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_20 | StmtNode | assignment | 0x427064 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x427064 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | return | 0x427068 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x427068 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x427068 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427044 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x427048 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 2 | 0x427048 | if ((unique, 0x2800, 1)) goto (ram, 0x427068, 1) |  | (ram, 0x427068, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x427050 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 4 | 0x427050 | if ((unique, 0x2800, 1)) goto (ram, 0x427068, 1) |  | (ram, 0x427068, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x427060 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x427060 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 7 | 0x427064 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x427064 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x427064 | (unique, 0x1000001a, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x1000001a, 8) | (unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 10 | 0x427064 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x427064 | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 12 | 0x427068 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x427068 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x427068 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42703c\n0x427048"]
    BB1["Block 1\n0x42704c\n0x427050"]
    BB2["Block 2\n0x427054\n0x427064"]
    BB3["Block 3\n0x427068\n0x427068"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42703c | 0x427048 | 0 | 2 |
| 1 | 0x42704c | 0x427050 | 1 | 2 |
| 2 | 0x427054 | 0x427064 | 1 | 1 |
| 3 | 0x427068 | 0x427068 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42703c\n0x42704b"]
    BB1["Block 1\n0x42704c\n0x427053"]
    BB2["Block 2\n0x427054\n0x427067"]
    BB3["Block 3\n0x427068\n0x42706b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42703c | 0x42704b | 4 |
| 1 | 0x42704c | 0x427053 | 2 |
| 2 | 0x427054 | 0x427067 | 5 |
| 3 | 0x427068 | 0x42706b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |
| parameter | buttonIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_PointerGetButton["LIB_PointerGetButton"]
    LIB_PointerGetButton_caller["LIB_PointerGetButton"]
    LIB_PointerGetButton_caller --> LIB_PointerGetButton
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_PointerGetButton` | `—` | `0x323e50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fd8` | — | — | DATA | No | Yes |
| `0x323e5c` | LIB_PointerGetButton | — | COMPUTED_CALL | Yes | Yes |
| `0x86d720` | — | — | INDIRECTION | No | Yes |
| `0x8a2e98` | — | — | DATA | No | Yes |
