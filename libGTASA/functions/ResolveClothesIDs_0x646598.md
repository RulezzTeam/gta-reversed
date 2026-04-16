# Function: `ResolveClothesIDs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646598` |
| **Signature** | `void ResolveClothesIDs(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x646598` .. `0x6465db` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:3138
DWARF DIE: bcfead
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646598
 * Signature: void ResolveClothesIDs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: ClothesID * | ClothesID
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ClothesBuilder.cpp:3138
   DWARF DIE: bcfead
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ResolveClothesIDs(void)

{
  ClothesID *pCVar1;
  uint32 uVar2;
  char *pString;
  
                    /* Unresolved local var: ClothesID * curId@[???] */
  pCVar1 = clothesIDs;
  pString = clothesIDs[0].name;
  while (pString != (char *)0x0) {
    uVar2 = CKeyGen::GetUppercaseKey(pString);
    pString = pCVar1[1].name;
    pCVar1->key = uVar2;
    pCVar1 = pCVar1 + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6465a8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x989f38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6465b0` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x6465b0` | **CBRANCH** | `` | `(ram, 0x6465d0, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6465b0` | **MULTIEQUAL** | `(unique, 0x10000022, 8)` | `(unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6465b0` | **MULTIEQUAL** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6465b0` | **MULTIEQUAL** | `(unique, 0x10000033, 8)` | `(ram, 0x989f38, 8), (ram, 0x989f38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6465b0` | **COPY** | `(unique, 0x10000053, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 7 | `0x6465b0` | **COPY** | `(unique, 0x10000063, 8)` | `(ram, 0x989f38, 8)` | Direct copy/assignment of a value |
| 8 | `0x6465b4` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6465bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000002b, 8)` | Direct function call |
| 10 | `0x6465bc` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(unique, 0x10000033, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6465c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 12 | `0x6465c0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6465c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 14 | `0x6465c4` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6465c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6465cc` | **COPY** | `(unique, 0x1000005b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17 | `0x6465d0` | **COPY** | `(ram, 0x989f38, 8)` | `(unique, 0x10000033, 8)` | Direct copy/assignment of a value |
| 18 | `0x6465d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x6465d8` | **COPY** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000022, 8) | ? | — | 125 | 131 | 6 |
| pCVar1 | (unique, 0x10000053, 8) | ? | — | 125 | 132 | 7 |
| pCVar1 | (unique, 0x1000005b, 8) | ? | — | 125 | 133 | 8 |
| pString | (unique, 0x1000002b, 8) | ? | — | 21 | 127 | 106 |
| pString | (unique, 0x10000063, 8) | ? | — | 127 | 134 | 7 |
| pString | (register, 0x4040, 8) | ? | — | 34 | 127 | 93 |
| uVar2 | (register, 0x4000, 4) | ? | — | 32 | 37 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000022, 8) | 0x6465b0 | PTRADD@0x6465b4, PTRSUB@0x6465c4 |
| pString | (unique, 0x1000002b, 8) | 0x6465b0 | INT_NOTEQUAL@0x6465b0, CALL@0x6465bc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646598 | — |
| block_1 | BlockNode | B1 | 0x6465b0 | — |
| block_2 | BlockNode | B2 | 0x6465b8 | — |
| block_3 | BlockNode | B3 | 0x6465d0 | — |
| stmt_0 | StmtNode | assignment | 0x6465a8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x989f38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6465b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6465b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6465d0, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6465b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6465b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000063, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6465b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (ram, 0x989f38, 8), (ram, 0x989f38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6465b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000053, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6465b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000063, 8) (ram, 0x989f38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6465b4 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6465bc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6465bc | 10 |
| expr_21 | ExprNode | (ram, 0x989f38, 8) (unique, 0x10000033, 8), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6465c0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6465c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6465c4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6465c4 | 14 |
| expr_29 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6465c4 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6465cc | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6465d0 | 17 |
| expr_35 | ExprNode | (ram, 0x989f38, 8) (unique, 0x10000033, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6465d8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6465d8 | 19 |
| expr_39 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6465a8 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x989f38, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x989f38, 8) | inferred |
| 1 | 0x6465b0 | (unique, 0x1000002a, 1) = int_notequal((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 1) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6465b0 | if ((unique, 0x1000002a, 1)) goto (ram, 0x6465d0, 1) |  | (ram, 0x6465d0, 1), (unique, 0x1000002a, 1) | inferred |
| 3 | 0x6465b0 | (unique, 0x10000022, 8) = phi((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 4 | 0x6465b0 | (unique, 0x1000002b, 8) = phi((unique, 0x10000063, 8), (register, 0x4040, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x6465b0 | (unique, 0x10000033, 8) = phi((ram, 0x989f38, 8), (ram, 0x989f38, 8)) | (unique, 0x10000033, 8) | (ram, 0x989f38, 8), (ram, 0x989f38, 8) | inferred |
| 6 | 0x6465b0 | (unique, 0x10000053, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000053, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x6465b0 | (unique, 0x10000063, 8) = copy((ram, 0x989f38, 8)) | (unique, 0x10000063, 8) | (ram, 0x989f38, 8) | inferred |
| 8 | 0x6465b4 | (register, 0x4098, 8) = ptradd((unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6465bc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000002b, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000002b, 8) | inferred |
| 10 | 0x6465bc | (ram, 0x989f38, 8) = indirect((unique, 0x10000033, 8), (const, 0x20, 4)) | (ram, 0x989f38, 8) | (unique, 0x10000033, 8), (const, 0x20, 4) | inferred |
| 11 | 0x6465c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 12 | 0x6465c0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6465c4 | *((unique, 0xcb00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | exact |
| 14 | 0x6465c4 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0x25, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0x25, 4) | inferred |
| 15 | 0x6465c4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6465cc | (unique, 0x1000005b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000005b, 8) | (register, 0x4098, 8) | inferred |
| 17 | 0x6465d0 | (ram, 0x989f38, 8) = copy((unique, 0x10000033, 8)) | (ram, 0x989f38, 8) | (unique, 0x10000033, 8) | inferred |
| 18 | 0x6465d8 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x6465d8 | (ram, 0x989f38, 8) = copy((ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x646598\n0x6465b0"]
    BB1["Block 1\n0x6465b0\n0x6465b0"]
    BB2["Block 2\n0x6465b8\n0x6465cc"]
    BB3["Block 3\n0x6465d0\n0x6465d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646598 | 0x6465b0 | 0 | 1 |
| 1 | 0x6465b0 | 0x6465b0 | 2 | 2 |
| 2 | 0x6465b8 | 0x6465cc | 1 | 1 |
| 3 | 0x6465d0 | 0x6465d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x646598\n0x6465b3"]
    BB1["Block 1\n0x6465b4\n0x6465b7"]
    BB2["Block 2\n0x6465b8\n0x6465cf"]
    BB3["Block 3\n0x6465d0\n0x6465db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646598 | 0x6465b3 | 7 |
| 1 | 0x6465b4 | 0x6465b7 | 1 |
| 2 | 0x6465b8 | 0x6465cf | 6 |
| 3 | 0x6465d0 | 0x6465db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResolveClothesIDs["ResolveClothesIDs"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    ResolveClothesIDs -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x6465bc` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b128` | — | — | INDIRECTION | No | Yes |
| `0x8db148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ResolveClothesIDs | — | WRITE | Yes | Yes |
