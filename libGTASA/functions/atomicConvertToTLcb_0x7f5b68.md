# Function: `atomicConvertToTLcb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5b68` |
| **Signature** | `RpAtomic * atomicConvertToTLcb(RpAtomic * atomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7f5b68` .. `0x7f5bbf` |

## Function Metadata

**Comment:**

handy.cpp:876
DWARF DIE: 12cd71e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5b68
 * Signature: RpAtomic * atomicConvertToTLcb(RpAtomic * atomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryLock @ 0x3257b0 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* handy.cpp:876
   DWARF DIE: 12cd71e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * atomicConvertToTLcb(RpAtomic *atomic,void *pData)

{
  uint uVar1;
  RpGeometry *geometry;
  
                    /* Unresolved local var: bool8 * pretval@[???] */
                    /* Begin: inline bool8 RpAtomicConvertGeometryToTL(RpAtomic * pAtomic)
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint32 flags@[???] */
  uVar1 = atomic->geometry->flags;
  if ((uVar1 & 0x1000001) == 1) {
    geometry = RpGeometryLock(atomic->geometry,0xfff);
    geometry->flags = uVar1 & 0xfffffffe;
    RpGeometryUnlock(geometry);
  }
  else {
    *(undefined1 *)pData = 0;
  }
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f5b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7f5b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f5b88` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x1000001, 4)` | Bitwise AND |
| 5 | `0x7f5b8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6 | `0x7f5b90` | **CBRANCH** | `` | `(ram, 0x7f5bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f5b98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4)` | Direct function call |
| 8 | `0x7f5b9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 9 | `0x7f5ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 10 | `0x7f5ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f5ba4` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7f5ba8` | **BRANCH** | `` | `(ram, 0x7f5bb0, 1)` | Unconditional jump to target address |
| 13 | `0x7f5bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x7f5bac` | **CAST** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x7f5bb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x7f5bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 47 | 151 | 104 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 48 | 21 |
| pData | (register, 0x4008, 8) | ? | — | 152 | 152 | 0 |
| atomic | (register, 0x4000, 8) | ? | — | 61 | 149 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5b68 | — |
| block_1 | BlockNode | B1 | 0x7f5bac | — |
| block_2 | BlockNode | B2 | 0x7f5b94 | — |
| block_3 | BlockNode | B3 | 0x7f5bb0 | — |
| stmt_0 | StmtNode | load | 0x7f5b78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5b78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f5b84 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5b84 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5b88 | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x1000001, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5b8c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7f5b90 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f5bac, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7f5b98 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5b9c | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7f5ba0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f5ba0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7f5ba4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3236e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7f5ba8 | 12 |
| expr_25 | ExprNode | None (ram, 0x7f5bb0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x7f5bac | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002e, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5bac | 14 |
| expr_29 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5bb4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7f5bbc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5b78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f5b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7f5b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7f5b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7f5b88 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x1000001, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x1000001, 4) | inferred |
| 5 | 0x7f5b8c | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x7f5b90 | if ((register, 0x108, 1)) goto (ram, 0x7f5bac, 1) |  | (ram, 0x7f5bac, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7f5b98 | (register, 0x4000, 8) = (ram, 0x3257b0, 8)((register, 0x4000, 8), (const, 0xfff, 4)) | (register, 0x4000, 8) | (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4) | inferred |
| 8 | 0x7f5b9c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 9 | 0x7f5ba0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 10 | 0x7f5ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7f5ba4 | (ram, 0x3236e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7f5ba8 | branch((ram, 0x7f5bb0, 1)) |  | (ram, 0x7f5bb0, 1) | inferred |
| 13 | 0x7f5bac | *((unique, 0x1000002e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002e, 8), (const, 0x0, 1) | exact |
| 14 | 0x7f5bac | (unique, 0x1000002e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x7f5bb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x7f5bbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5b68\n0x7f5b90"]
    BB1["Block 1\n0x7f5bac\n0x7f5bac"]
    BB2["Block 2\n0x7f5b94\n0x7f5ba8"]
    BB3["Block 3\n0x7f5bb0\n0x7f5bbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5b68 | 0x7f5b90 | 0 | 2 |
| 1 | 0x7f5bac | 0x7f5bac | 1 | 1 |
| 2 | 0x7f5b94 | 0x7f5ba8 | 1 | 1 |
| 3 | 0x7f5bb0 | 0x7f5bbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5b68\n0x7f5b93"]
    BB1["Block 1\n0x7f5b94\n0x7f5bab"]
    BB2["Block 2\n0x7f5bac\n0x7f5baf"]
    BB3["Block 3\n0x7f5bb0\n0x7f5bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5b68 | 0x7f5b93 | 11 |
| 1 | 0x7f5b94 | 0x7f5bab | 6 |
| 2 | 0x7f5bac | 0x7f5baf | 1 |
| 3 | 0x7f5bb0 | 0x7f5bbf | 4 |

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
| parameter | pData | void * |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3236e0, 8) |
| global_write | addr: (unique, 0x1000002e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    atomicConvertToTLcb["atomicConvertToTLcb"]
    RpGeometryLock_callee["RpGeometryLock"]
    atomicConvertToTLcb -->|"call"| RpGeometryLock_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    atomicConvertToTLcb -->|"call"| RpGeometryUnlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryLock` | `—` | `0x3257b0` | `0x7f5b98` | No | Yes | RpGeometryLock |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x7f5ba4` | No | Yes | RpGeometryUnlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887258` | — | — | INDIRECTION | No | Yes |
| `0x90df80` | — | — | DATA | No | Yes |
| `0x7f5b48` | RpClumpConvertGeometryToTL | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | atomicConvertToTLcb | — | WRITE | Yes | Yes |
