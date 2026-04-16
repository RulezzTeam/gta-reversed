# Function: `UpdateObjectIndices`

> **Qualified Name:** `CTheScripts::UpdateObjectIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a4a8` |
| **Signature** | `void UpdateObjectIndices(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x51a4a8` .. `0x51a51f` |

## Function Metadata

**Comment:**

script5.cpp:7173
DWARF DIE: 6d6d4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a4a8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void UpdateObjectIndices(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * TYPE: ushort | ushort
 */

/* script5.cpp:7173
   DWARF DIE: 6d6d4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::UpdateObjectIndices(void)

{
  ushort uVar1;
  
                    /* Unresolved local var: UInt16 ObjectLoop@[???]
                       Unresolved local var: UInt16 ModelLoop@[???]
                       Unresolved local var: Bool8 Found@[???] */
  if (1 < NumberOfUsedObjects) {
    uVar1 = 1;
    do {
      UsedObjectArray[uVar1].Index = -1;
      CModelInfo::GetModelInfo(UsedObjectArray[uVar1].Name,&UsedObjectArray[uVar1].Index);
      uVar1 = uVar1 + 1;
    } while (uVar1 < NumberOfUsedObjects);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a4c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (ram, 0xafaf38, 2)` | Unsigned integer less-than (<) |
| 1 | `0x51a4cc` | **CBRANCH** | `` | `(ram, 0x51a50c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2 | `0x51a4d8` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 3 | `0x51a4e4` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x51a4e4` | **MULTIEQUAL** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (ram, 0xafaf38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x51a4e8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x51a4e8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000000a, 8), (unique, 0x10000042, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x51a4e8` | **INT_ZEXT** | `(unique, 0x10000042, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x51a4e8` | **INT_ZEXT** | `(unique, 0x1000004a, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x51a4f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x51a4f0` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x51a4f0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x51a4f0` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000004a, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x51a4f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000032, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x51a4f4` | **CALL** | `` | `(ram, 0x321610, 8), (unique, 0x10000052, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x51a4f4` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x51a4f4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x51a4fc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 18 | `0x51a504` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xafaf38, 2)` | Unsigned integer less-than (<) |
| 19 | `0x51a508` | **CBRANCH** | `` | `(ram, 0x51a4e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x51a50c` | **MULTIEQUAL** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (ram, 0xafaf38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x51a51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x51a51c` | **COPY** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 78 | 232 | 154 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 229 | 247 | 18 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 232 | 233 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a0, 2) | 0x51a4e4 | INT_ZEXT@0x51a4e8, INT_ZEXT@0x51a4e8, INT_ADD@0x51a4fc |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a4a8 | — |
| block_1 | BlockNode | B1 | 0x51a4d0 | — |
| block_2 | BlockNode | B2 | 0x51a4e4 | — |
| block_3 | BlockNode | B3 | 0x51a50c | — |
| stmt_0 | StmtNode | assignment | 0x51a4c8 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (ram, 0xafaf38, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x51a4cc | 1 |
| expr_3 | ExprNode | None (ram, 0x51a50c, 1), (register, 0x105, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x51a4d8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 2) (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x51a4e4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a4e4 | 4 |
| expr_9 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (ram, 0xafaf38, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x51a4e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x51a4e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000a, 8), (unique, 0x10000042, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x51a4e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (register, 0x40a0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x51a4e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a0, 2) | — | — |
| stmt_18 | StmtNode | store | 0x51a4f0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x51a4f0 | 10 |
| expr_21 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x51a4f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a4f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8), (unique, 0x1000004a, 8), (co... | — | — |
| stmt_26 | StmtNode | assignment | 0x51a4f0 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (unique, 0x10000032, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x51a4f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x321610, 8), (unique, 0x10000052, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x51a4f4 | 15 |
| expr_31 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a4f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a4fc | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a504 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xafaf38, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x51a508 | 19 |
| expr_39 | ExprNode | None (ram, 0x51a4e4, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x51a50c | 20 |
| expr_41 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (ram, 0xafaf38, 2) | — | — |
| stmt_42 | StmtNode | return | 0x51a51c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x51a51c | 22 |
| expr_45 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a4c8 | (register, 0x105, 1) = int_less((const, 0x1, 2), (ram, 0xafaf38, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (ram, 0xafaf38, 2) | inferred |
| 1 | 0x51a4cc | if ((register, 0x105, 1)) goto (ram, 0x51a50c, 1) |  | (ram, 0x51a50c, 1), (register, 0x105, 1) | inferred |
| 2 | 0x51a4d8 | (register, 0x40a0, 2) = copy((const, 0x1, 2)) | (register, 0x40a0, 2) | (const, 0x1, 2) | inferred |
| 3 | 0x51a4e4 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 4 | 0x51a4e4 | (ram, 0xafaf38, 2) = phi((ram, 0xafaf38, 2), (ram, 0xafaf38, 2)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (ram, 0xafaf38, 2) | inferred |
| 5 | 0x51a4e8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 6 | 0x51a4e8 | (register, 0x4000, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0x10000042, 8), (const, 0x1c, 8)) | (register, 0x4000, 8) | (unique, 0x1000000a, 8), (unique, 0x10000042, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x51a4e8 | (unique, 0x10000042, 8) = int_zext((register, 0x40a0, 2)) | (unique, 0x10000042, 8) | (register, 0x40a0, 2) | inferred |
| 8 | 0x51a4e8 | (unique, 0x1000004a, 8) = int_zext((register, 0x40a0, 2)) | (unique, 0x1000004a, 8) | (register, 0x40a0, 2) | inferred |
| 9 | 0x51a4f0 | *((register, 0x4008, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x51a4f0 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x3f, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x3f, 4) | inferred |
| 11 | 0x51a4f0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 12 | 0x51a4f0 | (unique, 0x10000032, 8) = ptradd((unique, 0x10000012, 8), (unique, 0x1000004a, 8), (const, 0x1c, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8), (unique, 0x1000004a, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x51a4f0 | (register, 0x4008, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x10000032, 8), (const, 0x18, 8) | inferred |
| 14 | 0x51a4f4 | (ram, 0x321610, 8)((unique, 0x10000052, 8), (register, 0x4008, 8)) |  | (ram, 0x321610, 8), (unique, 0x10000052, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x51a4f4 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x41, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x41, 4) | inferred |
| 16 | 0x51a4f4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x51a4fc | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 18 | 0x51a504 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xafaf38, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xafaf38, 2) | inferred |
| 19 | 0x51a508 | if ((register, 0x105, 1)) goto (ram, 0x51a4e4, 1) |  | (ram, 0x51a4e4, 1), (register, 0x105, 1) | inferred |
| 20 | 0x51a50c | (ram, 0xafaf38, 2) = phi((ram, 0xafaf38, 2), (ram, 0xafaf38, 2)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (ram, 0xafaf38, 2) | inferred |
| 21 | 0x51a51c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x51a51c | (ram, 0xafaf38, 2) = copy((ram, 0xafaf38, 2)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a4a8\n0x51a4cc"]
    BB1["Block 1\n0x51a4d0\n0x51a4e0"]
    BB2["Block 2\n0x51a4e4\n0x51a508"]
    BB3["Block 3\n0x51a50c\n0x51a51c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a4a8 | 0x51a4cc | 0 | 2 |
| 1 | 0x51a4d0 | 0x51a4e0 | 1 | 1 |
| 2 | 0x51a4e4 | 0x51a508 | 2 | 2 |
| 3 | 0x51a50c | 0x51a51c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a4a8\n0x51a4cf"]
    BB1["Block 1\n0x51a4d0\n0x51a4e3"]
    BB2["Block 2\n0x51a4e4\n0x51a50b"]
    BB3["Block 3\n0x51a50c\n0x51a51f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a4a8 | 0x51a4cf | 10 |
| 1 | 0x51a4d0 | 0x51a4e3 | 5 |
| 2 | 0x51a4e4 | 0x51a50b | 10 |
| 3 | 0x51a50c | 0x51a51f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateObjectIndices["UpdateObjectIndices"]
    UpdateObjectIndices_caller["UpdateObjectIndices"]
    UpdateObjectIndices_caller --> UpdateObjectIndices
    GetModelInfo_callee["GetModelInfo"]
    UpdateObjectIndices -->|"call"| GetModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateObjectIndices` | `CTheScripts` | `0x3242b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x51a4f4` | No | Yes | GetModelInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943208` | — | — | DATA | No | Yes |
| `0x3242bc` | CTheScripts::UpdateObjectIndices | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ef8` | — | — | INDIRECTION | No | Yes |
| `0x8ba190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTheScripts::UpdateObjectIndices | CTheScripts | WRITE | Yes | Yes |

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

