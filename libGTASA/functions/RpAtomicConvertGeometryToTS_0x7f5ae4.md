# Function: `RpAtomicConvertGeometryToTS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5ae4` |
| **Signature** | `bool8 RpAtomicConvertGeometryToTS(RpAtomic * pAtomic)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7f5ae4` .. `0x7f5b33` |

## Function Metadata

**Comment:**

handy.cpp:841
DWARF DIE: 12cd67a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5ae4
 * Signature: bool8 RpAtomicConvertGeometryToTS(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryLock @ 0x3257b0 | (global)
 * CALLEE: RpGeometryUnlock @ 0x3236e0 | (global)
 * TYPE: uint | uint
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: bool | bool
 * TYPE: RpAtomic * | RpAtomic
 */

/* handy.cpp:841
   DWARF DIE: 12cd67a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 RpAtomicConvertGeometryToTS(RpAtomic *pAtomic)

{
  bool bVar1;
  uint uVar2;
  RpGeometry *geometry;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint32 flags@[???] */
  uVar2 = pAtomic->geometry->flags;
  bVar1 = (uVar2 & 0x1000001) == 0;
  if (bVar1) {
    geometry = RpGeometryLock(pAtomic->geometry,0xfff);
    geometry->flags = uVar2 | 1;
    RpGeometryUnlock(geometry);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5af0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f5af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5afc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7f5afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f5b00` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0x1000001, 4)` | Bitwise AND |
| 5 | `0x7f5b04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x7f5b04` | **CBRANCH** | `` | `(ram, 0x7f5b10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f5b14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4)` | Direct function call |
| 8 | `0x7f5b18` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 9 | `0x7f5b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 10 | `0x7f5b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f5b20` | **CALL** | `` | `(ram, 0x3236e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7f5b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x7f5b30` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31500, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 23 | 48 | 25 |
| geometry | (register, 0x4000, 8) | ? | — | 47 | 113 | 66 |
| bVar1 | (unique, 0x31500, 1) | ? | — | 27 | 78 | 51 |
| pAtomic | (register, 0x4000, 8) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5ae4 | — |
| block_1 | BlockNode | B1 | 0x7f5b10 | — |
| block_2 | BlockNode | B2 | 0x7f5b28 | — |
| stmt_0 | StmtNode | load | 0x7f5af0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5af0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f5afc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5afc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f5b00 | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0x1000001, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5b04 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7f5b04 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f5b10, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7f5b14 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f5b18 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7f5b1c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f5b1c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7f5b20 | 11 |
| expr_23 | ExprNode | None (ram, 0x3236e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7f5b30 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f5b30 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (unique, 0x31500, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5af0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f5af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7f5afc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7f5afc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7f5b00 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0x1000001, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0x1000001, 4) | inferred |
| 5 | 0x7f5b04 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7f5b04 | if ((unique, 0x31500, 1)) goto (ram, 0x7f5b10, 1) |  | (ram, 0x7f5b10, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x7f5b14 | (register, 0x4000, 8) = (ram, 0x3257b0, 8)((register, 0x4000, 8), (const, 0xfff, 4)) | (register, 0x4000, 8) | (ram, 0x3257b0, 8), (register, 0x4000, 8), (const, 0xfff, 4) | inferred |
| 8 | 0x7f5b18 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x7f5b1c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 10 | 0x7f5b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7f5b20 | (ram, 0x3236e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7f5b30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x7f5b30 | (register, 0x4000, 1) = copy((unique, 0x31500, 1)) | (register, 0x4000, 1) | (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5ae4\n0x7f5b04"]
    BB1["Block 1\n0x7f5b10\n0x7f5b24"]
    BB2["Block 2\n0x7f5b28\n0x7f5b30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5ae4 | 0x7f5b04 | 0 | 2 |
| 1 | 0x7f5b10 | 0x7f5b24 | 1 | 1 |
| 2 | 0x7f5b28 | 0x7f5b30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5ae4\n0x7f5b07"]
    BB1["Block 1\n0x7f5b08\n0x7f5b0f"]
    BB2["Block 2\n0x7f5b10\n0x7f5b27"]
    BB3["Block 3\n0x7f5b28\n0x7f5b33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5ae4 | 0x7f5b07 | 9 |
| 1 | 0x7f5b08 | 0x7f5b0f | 2 |
| 2 | 0x7f5b10 | 0x7f5b27 | 6 |
| 3 | 0x7f5b28 | 0x7f5b33 | 3 |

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
    RpAtomicConvertGeometryToTS["RpAtomicConvertGeometryToTS"]
    RpGeometryLock_callee["RpGeometryLock"]
    RpAtomicConvertGeometryToTS -->|"call"| RpGeometryLock_callee
    RpGeometryUnlock_callee["RpGeometryUnlock"]
    RpAtomicConvertGeometryToTS -->|"call"| RpGeometryUnlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryLock` | `—` | `0x3257b0` | `0x7f5b14` | No | Yes | RpGeometryLock |
| `RpGeometryUnlock` | `—` | `0x3236e0` | `0x7f5b20` | No | Yes | RpGeometryUnlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887248` | — | — | INDIRECTION | No | Yes |
| `0x90df40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicConvertGeometryToTS | — | WRITE | Yes | Yes |
