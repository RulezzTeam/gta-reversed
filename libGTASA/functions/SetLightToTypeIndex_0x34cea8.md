# Function: `SetLightToTypeIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cea8` |
| **Signature** | `void SetLightToTypeIndex(EmuLight * light, uint toTypeIndex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x34cea8` .. `0x34cee7` |

## Function Metadata

**Comment:**

EmuLighting.cpp:66
DWARF DIE: 43d57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cea8
 * Signature: void SetLightToTypeIndex(EmuLight * light, uint toTypeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: EmuLight * | EmuLight
 * TYPE: uint | uint
 */

/* EmuLighting.cpp:66
   DWARF DIE: 43d57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetLightToTypeIndex(EmuLight *light,uint toTypeIndex)

{
  long lVar1;
  
                    /* Begin: inline EmuLightType GetType(EmuLight * this) */
  if ((light->position).field_0.arr[3] == 0.0) {
    lVar1 = 0;
  }
  else {
    lVar1 = 2;
    if (180.0 <= light->spotCutoff) {
      lVar1 = 1;
    }
  }
  AssignedLights[lVar1][toTypeIndex] = light;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cea8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x34cea8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34cea8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x34cea8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34cea8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x34ceac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 6 | `0x34ceb0` | **CBRANCH** | `` | `(ram, 0x34cebc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34ceb4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x34ceb8` | **BRANCH** | `` | `(ram, 0x34ced4, 1)` | Unconditional jump to target address |
| 9 | `0x34cec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x34cec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x34cecc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43340000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x34ced0` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 13 | `0x34ced0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x34ced0` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 15 | `0x34ced4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x34cedc` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0x990660, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x34cee0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x34cee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x34cee0` | **PTRADD** | `(unique, 0x10000033, 8)` | `(unique, 0x1000000b, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x34cee0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x34cee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x34cee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 69 | 95 | 26 |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 71 | 95 | 24 |
| lVar1 | (register, 0x4040, 8) | ? | — | 95 | 125 | 30 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 95 | 74 |
| light | (register, 0x4000, 8) | ? | — | 39 | 123 | 84 |
| toTypeIndex | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | EmuLight * | 1 |
| toTypeIndex | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x34ced4 | PTRADD@0x34cee0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cea8 | — |
| block_1 | BlockNode | B1 | 0x34cebc | — |
| block_2 | BlockNode | B2 | 0x34ced0 | — |
| block_3 | BlockNode | B3 | 0x34ceb4 | — |
| block_4 | BlockNode | B4 | 0x34ced4 | — |
| stmt_0 | StmtNode | load | 0x34cea8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34cea8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34cea8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34cea8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34cea8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000004b, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ceac | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34ceb0 | 6 |
| expr_13 | ExprNode | None (ram, 0x34cebc, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ceb4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x34ceb8 | 8 |
| expr_17 | ExprNode | None (ram, 0x34ced4, 1) | — | — |
| stmt_18 | StmtNode | load | 0x34cec0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34cec0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34cecc | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (const, 0x43340000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34ced0 | 12 |
| expr_25 | ExprNode | (unique, 0x3c900, 8) (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x34ced0 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ced0 | 14 |
| expr_29 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34ced4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x3c900, 8), (unique, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x34cedc | 16 |
| expr_33 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0x990660, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34cee0 | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | store | 0x34cee0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34cee0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000000b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x34cee0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34cee0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | return | 0x34cee4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cea8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x34cea8 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 2 | 0x34cea8 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34cea8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 4 | 0x34cea8 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 4) | inferred |
| 5 | 0x34ceac | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x34ceb0 | if ((register, 0x101, 1)) goto (ram, 0x34cebc, 1) |  | (ram, 0x34cebc, 1), (register, 0x101, 1) | inferred |
| 7 | 0x34ceb4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x34ceb8 | branch((ram, 0x34ced4, 1)) |  | (ram, 0x34ced4, 1) | inferred |
| 9 | 0x34cec0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x34cec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 11 | 0x34cecc | (register, 0x100, 1) = float_lessequal((const, 0x43340000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43340000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x34ced0 | (unique, 0x3c900, 8) = copy((const, 0x2, 8)) | (unique, 0x3c900, 8) | (const, 0x2, 8) | inferred |
| 13 | 0x34ced0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 14 | 0x34ced0 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 15 | 0x34ced4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8) | inferred |
| 16 | 0x34cedc | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0x990660, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0x990660, 8) | inferred |
| 17 | 0x34cee0 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x34cee0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 19 | 0x34cee0 | (unique, 0x10000033, 8) = ptradd((unique, 0x1000000b, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000000b, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 20 | 0x34cee0 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 21 | 0x34cee0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003b, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 22 | 0x34cee4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x34cea8\n0x34ceb0"]
    BB1["Block 1\n0x34cebc\n0x34ced0"]
    BB2["Block 2\n0x34ced0\n0x34ced0"]
    BB3["Block 3\n0x34ceb4\n0x34ceb8"]
    BB4["Block 4\n0x34ced4\n0x34cee4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cea8 | 0x34ceb0 | 0 | 2 |
| 1 | 0x34cebc | 0x34ced0 | 1 | 2 |
| 2 | 0x34ced0 | 0x34ced0 | 1 | 1 |
| 3 | 0x34ceb4 | 0x34ceb8 | 1 | 1 |
| 4 | 0x34ced4 | 0x34cee4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x34cea8\n0x34ceb3"]
    BB1["Block 1\n0x34ceb4\n0x34cebb"]
    BB2["Block 2\n0x34cebc\n0x34ced3"]
    BB3["Block 3\n0x34ced4\n0x34cee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cea8 | 0x34ceb3 | 3 |
| 1 | 0x34ceb4 | 0x34cebb | 2 |
| 2 | 0x34cebc | 0x34ced3 | 6 |
| 3 | 0x34ced4 | 0x34cee7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | EmuLight * |
| parameter | toTypeIndex | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightToTypeIndex["SetLightToTypeIndex"]
    SetLightToTypeIndex_caller["SetLightToTypeIndex"]
    SetLightToTypeIndex_caller --> SetLightToTypeIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightToTypeIndex` | `—` | `0x32a0f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946128` | — | — | DATA | No | Yes |
| `0x32a0fc` | SetLightToTypeIndex | — | COMPUTED_CALL | Yes | Yes |
| `0x867548` | — | — | INDIRECTION | No | Yes |
| `0x88a218` | — | — | DATA | No | Yes |
