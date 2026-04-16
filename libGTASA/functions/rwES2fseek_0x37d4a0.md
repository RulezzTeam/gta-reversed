# Function: `_rwES2fseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d4a0` |
| **Signature** | `int _rwES2fseek(void * fptr, long offset, int origin)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x37d4a0` .. `0x37d4fb` |

## Function Metadata

**Comment:**

es2bafsys.inl:129
DWARF DIE: 126840
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d4a0
 * Signature: int _rwES2fseek(void * fptr, long offset, int origin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x328a20 | (global)
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: long | long
 */

/* es2bafsys.inl:129
   DWARF DIE: 126840
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int _rwES2fseek(void *fptr,long offset,int origin)

{
  int iVar1;
  
                    /* Unresolved local var: RwUInt32 moveOrigin@[???] */
  if (origin == 1) {
    iVar1 = OS_FileGetPosition(fptr);
  }
  else {
    iVar1 = 0;
  }
  lastError = OS_FileSetPosition(fptr,iVar1 + (int)offset);
  return -(uint)(lastError != OSFE_NoError);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x37d4b8` | **CBRANCH** | `` | `(ram, 0x37d4cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37d4c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a20, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x37d4c0` | **INDIRECT** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x37d4c8` | **BRANCH** | `` | `(ram, 0x37d4d0, 1)` | Unconditional jump to target address |
| 5 | `0x37d4cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x37d4d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Integer addition |
| 7 | `0x37d4d0` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x37d4d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x37d4d0` | **MULTIEQUAL** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4), (ram, 0x99a834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x37d4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x23d00, 4)` | Direct function call |
| 11 | `0x37d4d8` | **INDIRECT** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37d4e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x37d4e8` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x37d4e8` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 15 | `0x37d4ec` | **COPY** | `(ram, 0x99a834, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 16 | `0x37d4f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x37d4f8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3be00, 4)` | Direct copy/assignment of a value |
| 18 | `0x37d4f8` | **COPY** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 164 | 129 |
| iVar1 | (register, 0x4040, 4) | ? | — | 41 | 164 | 123 |
| iVar1 | (register, 0x4040, 4) | ? | — | 163 | 164 | 1 |
| fptr | (register, 0x4000, 8) | ? | — | 35 | 47 | 12 |
| offset | (register, 0x4008, 8) | ? | — | 155 | 155 | 0 |
| origin | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fptr | void * | 1 |
| offset | long | 1 |
| origin | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x37d4d0 | INT_ADD@0x37d4d0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d4a0 | — |
| block_1 | BlockNode | B1 | 0x37d4cc | — |
| block_2 | BlockNode | B2 | 0x37d4bc | — |
| block_3 | BlockNode | B3 | 0x37d4d0 | — |
| stmt_0 | StmtNode | assignment | 0x37d4b0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x37d4b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x37d4cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x37d4c0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328a20, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d4c0 | 3 |
| expr_7 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x37d4c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x37d4d0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d4cc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d4d0 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4098, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d4d0 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d4d0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d4d0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4), (ram, 0x99a834, 4) | — | — |
| stmt_20 | StmtNode | call | 0x37d4d8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x37d4d8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d4e0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d4e8 | 13 |
| expr_27 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x37d4e8 | 14 |
| expr_29 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d4ec | 15 |
| expr_31 | ExprNode | (ram, 0x99a834, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | return | 0x37d4f8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d4f8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x3be00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d4f8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d4b0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x37d4b8 | if ((register, 0x108, 1)) goto (ram, 0x37d4cc, 1) |  | (ram, 0x37d4cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x37d4c0 | (register, 0x4000, 4) = (ram, 0x328a20, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328a20, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x37d4c0 | (ram, 0x99a834, 4) = indirect((ram, 0x99a834, 4), (const, 0x23, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4), (const, 0x23, 4) | inferred |
| 4 | 0x37d4c8 | branch((ram, 0x37d4d0, 1)) |  | (ram, 0x37d4d0, 1) | inferred |
| 5 | 0x37d4cc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x37d4d0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4098, 4) | exact |
| 7 | 0x37d4d0 | (register, 0x4098, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 8 | 0x37d4d0 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x37d4d0 | (ram, 0x99a834, 4) = phi((ram, 0x99a834, 4), (ram, 0x99a834, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4), (ram, 0x99a834, 4) | inferred |
| 10 | 0x37d4d8 | (register, 0x4000, 4) = (ram, 0x3298e0, 8)((register, 0x4000, 8), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x23d00, 4) | inferred |
| 11 | 0x37d4d8 | (ram, 0x99a834, 4) = indirect((ram, 0x99a834, 4), (const, 0x2f, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4), (const, 0x2f, 4) | inferred |
| 12 | 0x37d4e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x37d4e8 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 14 | 0x37d4e8 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 15 | 0x37d4ec | (ram, 0x99a834, 4) = copy((register, 0x4000, 4)) | (ram, 0x99a834, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x37d4f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x37d4f8 | (register, 0x4000, 4) = copy((unique, 0x3be00, 4)) | (register, 0x4000, 4) | (unique, 0x3be00, 4) | inferred |
| 18 | 0x37d4f8 | (ram, 0x99a834, 4) = copy((ram, 0x99a834, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37d4a0\n0x37d4b8"]
    BB1["Block 1\n0x37d4cc\n0x37d4cc"]
    BB2["Block 2\n0x37d4bc\n0x37d4c8"]
    BB3["Block 3\n0x37d4d0\n0x37d4f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d4a0 | 0x37d4b8 | 0 | 2 |
| 1 | 0x37d4cc | 0x37d4cc | 1 | 1 |
| 2 | 0x37d4bc | 0x37d4c8 | 1 | 1 |
| 3 | 0x37d4d0 | 0x37d4f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x37d4a0\n0x37d4bb"]
    BB1["Block 1\n0x37d4bc\n0x37d4cb"]
    BB2["Block 2\n0x37d4cc\n0x37d4cf"]
    BB3["Block 3\n0x37d4d0\n0x37d4fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d4a0 | 0x37d4bb | 7 |
| 1 | 0x37d4bc | 0x37d4cb | 4 |
| 2 | 0x37d4cc | 0x37d4cf | 1 |
| 3 | 0x37d4d0 | 0x37d4fb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fptr | void * |
| parameter | offset | long |
| parameter | origin | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a20, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwES2fseek["_rwES2fseek"]
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    _rwES2fseek -->|"call"| OS_FileGetPosition_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    _rwES2fseek -->|"call"| OS_FileSetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x328a20` | `0x37d4c0` | No | Yes | OS_FileGetPosition |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x37d4d8` | No | Yes | OS_FileSetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e530` | — | — | DATA | No | Yes |
| `0x8692f8` | — | — | INDIRECTION | No | Yes |
| `0x8915d8` | — | — | DATA | No | Yes |
| `0x37d594` | _rwFileSystemOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwES2fseek | — | WRITE | Yes | Yes |
