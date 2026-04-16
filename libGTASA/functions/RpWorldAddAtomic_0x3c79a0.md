# Function: `RpWorldAddAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c79a0` |
| **Signature** | `RpWorld * RpWorldAddAtomic(RpWorld * world, RpAtomic * atomic)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3c79a0` .. `0x3c79e7` |

## Function Metadata

**Comment:**

baworobj.cpp:2345
DWARF DIE: 1d1172
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c79a0
 * Signature: RpWorld * RpWorldAddAtomic(RpWorld * world, RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: long | long
 */

/* baworobj.cpp:2345
   DWARF DIE: 1d1172
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldAddAtomic(RpWorld *world,RpAtomic *atomic)

{
  RwFrame *frame;
  long lVar1;
  
                    /* Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RpWorldAtomicExt * atomicExt@[???] */
  frame = (atomic->object).object.parent;
  lVar1 = (long)atomicExtOffset;
  if (frame != (RwFrame *)0x0) {
    RwFrameUpdateObjects(frame);
  }
  *(RpWorld **)(&(atomic->object).object.type + lVar1) = world;
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c79b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c79b8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c79b8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c79b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c79bc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x99b204, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3c79c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c79c4` | **CBRANCH** | `` | `(ram, 0x3c79d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c79cc` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4040, 8)` | Direct function call |
| 8 | `0x3c79cc` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c79d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x3c79d0` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c79d0` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c79d0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c79d0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c79d0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c79d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3c79d0` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 17 | `0x3c79d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x3c79e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x3c79e4` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 40 | 41 | 1 |
| atomic | (register, 0x4008, 8) | ? | — | 94 | 96 | 2 |
| frame | (register, 0x4040, 8) | ? | — | 25 | 34 | 9 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 28 | 104 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c79a0 | — |
| block_1 | BlockNode | B1 | 0x3c79c8 | — |
| block_2 | BlockNode | B2 | 0x3c79d0 | — |
| stmt_0 | StmtNode | load | 0x3c79b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c79b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c79b8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c79b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c79bc | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (ram, 0x99b204, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c79c4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c79c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c79d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3c79cc | 7 |
| expr_15 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c79cc | 8 |
| expr_17 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3c79d0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c79d0 | 10 |
| expr_21 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c79d0 | 11 |
| expr_23 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (ram, 0x99b204, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c79d0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c79d0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c79d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c79d0 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x3c79d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 8) (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c79d4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3c79e4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c79e4 | 19 |
| expr_39 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c79b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c79b8 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c79b8 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c79b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3c79bc | (register, 0x40a8, 8) = int_sext((ram, 0x99b204, 4)) | (register, 0x40a8, 8) | (ram, 0x99b204, 4) | inferred |
| 5 | 0x3c79c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c79c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c79d0, 1) |  | (ram, 0x3c79d0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c79cc | (ram, 0x321f90, 8)((register, 0x4040, 8)) |  | (ram, 0x321f90, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x3c79cc | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x22, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x22, 4) | inferred |
| 9 | 0x3c79d0 | *((unique, 0x10000062, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x4000, 8) | exact |
| 10 | 0x3c79d0 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x28, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x28, 4) | inferred |
| 11 | 0x3c79d0 | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4) | inferred |
| 12 | 0x3c79d0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c79d0 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c79d0 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c79d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3c79d0 | (unique, 0x10000062, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000062, 8) | (unique, 0xe300, 8) | inferred |
| 17 | 0x3c79d4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x3c79e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3c79e4 | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c79a0\n0x3c79c4"]
    BB1["Block 1\n0x3c79c8\n0x3c79cc"]
    BB2["Block 2\n0x3c79d0\n0x3c79e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c79a0 | 0x3c79c4 | 0 | 2 |
| 1 | 0x3c79c8 | 0x3c79cc | 1 | 1 |
| 2 | 0x3c79d0 | 0x3c79e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c79a0\n0x3c79c7"]
    BB1["Block 1\n0x3c79c8\n0x3c79cf"]
    BB2["Block 2\n0x3c79d0\n0x3c79e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c79a0 | 0x3c79c7 | 10 |
| 1 | 0x3c79c8 | 0x3c79cf | 2 |
| 2 | 0x3c79d0 | 0x3c79e7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldAddAtomic["RpWorldAddAtomic"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpWorldAddAtomic -->|"call"| RwFrameUpdateObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3c79cc` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b518` | — | — | INDIRECTION | No | Yes |
| `0x899e68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpWorldAddAtomic | — | WRITE | Yes | Yes |
