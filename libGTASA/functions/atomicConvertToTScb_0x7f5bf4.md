# Function: `atomicConvertToTScb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5bf4` |
| **Signature** | `RpAtomic * atomicConvertToTScb(RpAtomic * atomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7f5bf4` .. `0x7f5c47` |

## Function Metadata

**Comment:**

handy.cpp:909
DWARF DIE: 12cd812
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5bf4
 * Signature: RpAtomic * atomicConvertToTScb(RpAtomic * atomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryLock @ 0x3257b0 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: uint | uint
 */

/* handy.cpp:909
   DWARF DIE: 12cd812
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * atomicConvertToTScb(RpAtomic *atomic,void *pData)

{
  uint uVar1;
  RpGeometry *geometry;
  
                    /* Unresolved local var: bool8 * pretval@[???] */
                    /* Begin: inline bool8 RpAtomicConvertGeometryToTS(RpAtomic * pAtomic)
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint32 flags@[???] */
  uVar1 = atomic->geometry->flags;
  if ((uVar1 & 0x1000001) == 0) {
    geometry = RpGeometryLock(atomic->geometry,0xfff);
    geometry->flags = uVar1 | 1;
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
| 0 | `0x7f5c04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f5c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7f5c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f5c14` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x1000001, 4)` | Bitwise AND |
| 5 | `0x7f5c18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x7f5c18` | **CBRANCH** | `` | `(ram, 0x7f5c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f5c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x7f5c1c` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x7f5c20` | **BRANCH** | `` | `(ram, 0x7f5c38, 1)` | Unconditional jump to target address |
| 10 | `0x7f5c28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4)` | Direct function call |
| 11 | `0x7f5c2c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 12 | `0x7f5c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 13 | `0x7f5c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f5c34` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x7f5c3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x7f5c44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 44 | 123 | 79 |
| pData | (register, 0x4008, 8) | ? | — | 126 | 126 | 0 |
| geometry | (register, 0x4000, 8) | ? | — | 58 | 125 | 67 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 59 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5bf4 | — |
| block_1 | BlockNode | B1 | 0x7f5c24 | — |
| block_2 | BlockNode | B2 | 0x7f5c1c | — |
| block_3 | BlockNode | B3 | 0x7f5c38 | — |
| stmt_0 | StmtNode | load | 0x7f5c04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5c04 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f5c10 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5c10 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5c14 | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x1000001, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5c18 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7f5c18 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f5c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | store | 0x7f5c1c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5c1c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7f5c20 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f5c38, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7f5c28 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5c2c | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7f5c30 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5c30 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7f5c34 | 14 |
| expr_29 | ExprNode | None (ram, 0x3236e0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5c3c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7f5c44 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5c04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f5c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7f5c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7f5c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7f5c14 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x1000001, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x1000001, 4) | inferred |
| 5 | 0x7f5c18 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7f5c18 | if ((unique, 0x31500, 1)) goto (ram, 0x7f5c24, 1) |  | (ram, 0x7f5c24, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x7f5c1c | *((unique, 0x1000002a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 1) | exact |
| 8 | 0x7f5c1c | (unique, 0x1000002a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x7f5c20 | branch((ram, 0x7f5c38, 1)) |  | (ram, 0x7f5c38, 1) | inferred |
| 10 | 0x7f5c28 | (register, 0x4000, 8) = (ram, 0x3257b0, 8)((register, 0x4000, 8), (const, 0xfff, 4)) | (register, 0x4000, 8) | (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4) | inferred |
| 11 | 0x7f5c2c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 12 | 0x7f5c30 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 13 | 0x7f5c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x7f5c34 | (ram, 0x3236e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236e0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7f5c3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x7f5c44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5bf4\n0x7f5c18"]
    BB1["Block 1\n0x7f5c24\n0x7f5c34"]
    BB2["Block 2\n0x7f5c1c\n0x7f5c20"]
    BB3["Block 3\n0x7f5c38\n0x7f5c44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5bf4 | 0x7f5c18 | 0 | 2 |
| 1 | 0x7f5c24 | 0x7f5c34 | 1 | 1 |
| 2 | 0x7f5c1c | 0x7f5c20 | 1 | 1 |
| 3 | 0x7f5c38 | 0x7f5c44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5bf4\n0x7f5c1b"]
    BB1["Block 1\n0x7f5c1c\n0x7f5c23"]
    BB2["Block 2\n0x7f5c24\n0x7f5c37"]
    BB3["Block 3\n0x7f5c38\n0x7f5c47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5bf4 | 0x7f5c1b | 10 |
| 1 | 0x7f5c1c | 0x7f5c23 | 2 |
| 2 | 0x7f5c24 | 0x7f5c37 | 5 |
| 3 | 0x7f5c38 | 0x7f5c47 | 4 |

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
| parameter | atomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x3257b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3236e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    atomicConvertToTScb["atomicConvertToTScb"]
    RpGeometryLock_callee["RpGeometryLock"]
    atomicConvertToTScb -->|"call"| RpGeometryLock_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    atomicConvertToTScb -->|"call"| RpGeometryUnlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryLock` | `—` | `0x3257b0` | `0x7f5c28` | No | Yes | RpGeometryLock |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x7f5c34` | No | Yes | RpGeometryUnlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887268` | — | — | INDIRECTION | No | Yes |
| `0x90dfc0` | — | — | DATA | No | Yes |
| `0x7f5bd4` | RpClumpConvertGeometryToTS | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | atomicConvertToTScb | — | WRITE | Yes | Yes |
