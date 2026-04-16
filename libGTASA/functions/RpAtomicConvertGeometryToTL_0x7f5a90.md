# Function: `RpAtomicConvertGeometryToTL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5a90` |
| **Signature** | `bool8 RpAtomicConvertGeometryToTL(RpAtomic * pAtomic)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7f5a90` .. `0x7f5ae3` |

## Function Metadata

**Comment:**

handy.cpp:807
DWARF DIE: 12cd64b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5a90
 * Signature: bool8 RpAtomicConvertGeometryToTL(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryLock @ 0x3257b0 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * TYPE: uint | uint
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: bool | bool
 */

/* handy.cpp:807
   DWARF DIE: 12cd64b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 RpAtomicConvertGeometryToTL(RpAtomic *pAtomic)

{
  uint uVar1;
  bool bVar2;
  RpGeometry *geometry;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint32 flags@[???] */
  uVar1 = pAtomic->geometry->flags;
  bVar2 = (uVar1 & 0x1000001) == 1;
  if (bVar2) {
    geometry = RpGeometryLock(pAtomic->geometry,0xfff);
    geometry->flags = uVar1 & 0xfffffffe;
    RpGeometryUnlock(geometry);
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5a9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f5a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7f5aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f5aac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x1000001, 4)` | Bitwise AND |
| 5 | `0x7f5ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6 | `0x7f5ab4` | **CBRANCH** | `` | `(ram, 0x7f5ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f5abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4)` | Direct function call |
| 8 | `0x7f5ac0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 9 | `0x7f5ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 10 | `0x7f5ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f5ac8` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7f5ad0` | **BRANCH** | `` | `(ram, 0x7f5ad8, 1)` | Unconditional jump to target address |
| 13 | `0x7f5ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x7f5ae0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 23 | 44 | 21 |
| geometry | (register, 0x4000, 8) | ? | — | 43 | 140 | 97 |
| pAtomic | (register, 0x4000, 8) | ? | — | 138 | 138 | 0 |
| bVar2 | (register, 0x108, 1) | ? | — | 32 | 101 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5a90 | — |
| block_1 | BlockNode | B1 | 0x7f5ab8 | — |
| block_2 | BlockNode | B2 | 0x7f5ad8 | — |
| stmt_0 | StmtNode | load | 0x7f5a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5a9c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f5aa8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5aa8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5aac | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x1000001, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5ab0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7f5ab4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f5ad4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7f5abc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5ac0 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7f5ac4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f5ac4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7f5ac8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3236e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7f5ad0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7f5ad8, 1) | — | — |
| stmt_26 | StmtNode | return | 0x7f5ae0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5ae0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5a9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f5a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7f5aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7f5aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7f5aac | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x1000001, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x1000001, 4) | inferred |
| 5 | 0x7f5ab0 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x7f5ab4 | if ((register, 0x108, 1)) goto (ram, 0x7f5ad4, 1) |  | (ram, 0x7f5ad4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7f5abc | (register, 0x4000, 8) = (ram, 0x3257b0, 8)((register, 0x4000, 8), (const, 0xfff, 4)) | (register, 0x4000, 8) | (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4) | inferred |
| 8 | 0x7f5ac0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 9 | 0x7f5ac4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 10 | 0x7f5ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7f5ac8 | (ram, 0x3236e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7f5ad0 | branch((ram, 0x7f5ad8, 1)) |  | (ram, 0x7f5ad8, 1) | inferred |
| 13 | 0x7f5ae0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x7f5ae0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5a90\n0x7f5ab4"]
    BB1["Block 1\n0x7f5ab8\n0x7f5ad0"]
    BB2["Block 2\n0x7f5ad8\n0x7f5ae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5a90 | 0x7f5ab4 | 0 | 2 |
| 1 | 0x7f5ab8 | 0x7f5ad0 | 1 | 1 |
| 2 | 0x7f5ad8 | 0x7f5ae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5a90\n0x7f5ab7"]
    BB1["Block 1\n0x7f5ab8\n0x7f5ad3"]
    BB2["Block 2\n0x7f5ad4\n0x7f5ad7"]
    BB3["Block 3\n0x7f5ad8\n0x7f5ae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5a90 | 0x7f5ab7 | 10 |
| 1 | 0x7f5ab8 | 0x7f5ad3 | 7 |
| 2 | 0x7f5ad4 | 0x7f5ad7 | 1 |
| 3 | 0x7f5ad8 | 0x7f5ae3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3236e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicConvertGeometryToTL["RpAtomicConvertGeometryToTL"]
    RpGeometryLock_callee["RpGeometryLock"]
    RpAtomicConvertGeometryToTL -->|"call"| RpGeometryLock_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    RpAtomicConvertGeometryToTL -->|"call"| RpGeometryUnlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryLock` | `—` | `0x3257b0` | `0x7f5abc` | No | Yes | RpGeometryLock |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x7f5ac8` | No | Yes | RpGeometryUnlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887240` | — | — | INDIRECTION | No | Yes |
| `0x90df20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicConvertGeometryToTL | — | WRITE | Yes | Yes |
