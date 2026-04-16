# Function: `Update`

> **Qualified Name:** `CCreepingFire::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d58dc` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCreepingFire` |
| **Class** | `CCreepingFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5d58dc` .. `0x5d592b` |

## Function Metadata

**Comment:**

Fire.cpp:1596
DWARF DIE: 9d09f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d58dc
 * Qualified namespace: CCreepingFire
 * Class / struct (namespace): CCreepingFire
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 */

/* Fire.cpp:1596
   DWARF DIE: 9d09f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCreepingFire::Update(void)

{
  uint uVar1;
  
                    /* Unresolved local var: Int32 Y@[???]
                       Unresolved local var: Int32 X@[???] */
  uVar1 = m_aFireStatus[(ulong)CTimer::m_FrameCounter & 0x1f][CTimer::m_FrameCounter >> 5 & 0x1f] -
          4;
  if (uVar1 < 3) {
    m_aFireStatus[(ulong)CTimer::m_FrameCounter & 0x1f][CTimer::m_FrameCounter >> 5 & 0x1f] =
         (byte)(0x50400 >> (ulong)((uVar1 & 3) << 3));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d58e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc590, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d58f0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc590, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x5d58f0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x5d58f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5d58f4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Bitwise AND |
| 5 | `0x5d58f8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcc2000, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d58fc` | **PTRADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5d58fc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d58fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d5900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10 | `0x5d5904` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer subtraction |
| 11 | `0x5d5904` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5d590c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 13 | `0x5d590c` | **CBRANCH** | `` | `(ram, 0x5d5928, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d5920` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x10000014, 4), (const, 0x3, 8)` | Left bit shift |
| 15 | `0x5d5920` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5d5920` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x50400, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 17 | `0x5d5920` | **INT_AND** | `(unique, 0x10000014, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Bitwise AND |
| 18 | `0x5d5924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 19 | `0x5d5924` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x5d5924` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d5928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x5d5928` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 23 | `0x5d5928` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 36 | 95 | 59 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d58dc | — |
| block_1 | BlockNode | B1 | 0x5d5910 | — |
| block_2 | BlockNode | B2 | 0x5d5928 | — |
| stmt_0 | StmtNode | assignment | 0x5d58e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc590, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d58f0 | 1 |
| expr_3 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc590, 4), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d58f0 | 2 |
| expr_5 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d58f0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x81f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d58f4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d58f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcc2000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d58fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x5d58fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d58fc | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000031, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_18 | StmtNode | load | 0x5d5900 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d5904 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d5904 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d590c | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d590c | 13 |
| expr_27 | ExprNode | None (ram, 0x5d5928, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d5920 | 14 |
| expr_29 | ExprNode | (unique, 0x50000, 4) (unique, 0x10000014, 4), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5920 | 15 |
| expr_31 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d5920 | 16 |
| expr_33 | ExprNode | (unique, 0x50400, 4) (const, 0x50400, 4), (unique, 0x50200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d5920 | 17 |
| expr_35 | ExprNode | (unique, 0x10000014, 4) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | store | 0x5d5924 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d5924 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d5924 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | return | 0x5d5928 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5928 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d5928 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d58e8 | (register, 0x4040, 8) = int_zext((ram, 0xcdc590, 4)) | (register, 0x4040, 8) | (ram, 0xcdc590, 4) | inferred |
| 1 | 0x5d58f0 | (unique, 0x81900, 4) = int_right((ram, 0xcdc590, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc590, 4), (const, 0x5, 4) | inferred |
| 2 | 0x5d58f0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x5d58f0 | (register, 0x4048, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4048, 8) | (unique, 0x81f00, 4) | inferred |
| 4 | 0x5d58f4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 5 | 0x5d58f8 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2000, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcc2000, 8) | inferred |
| 6 | 0x5d58fc | (unique, 0x10000029, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x5d58fc | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5d58fc | (unique, 0x24100, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5d5900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 10 | 0x5d5904 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | exact |
| 11 | 0x5d5904 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5d590c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 13 | 0x5d590c | if ((unique, 0x1d00, 1)) goto (ram, 0x5d5928, 1) |  | (ram, 0x5d5928, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x5d5920 | (unique, 0x50000, 4) = int_left((unique, 0x10000014, 4), (const, 0x3, 8)) | (unique, 0x50000, 4) | (unique, 0x10000014, 4), (const, 0x3, 8) | inferred |
| 15 | 0x5d5920 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 16 | 0x5d5920 | (unique, 0x50400, 4) = int_right((const, 0x50400, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x50400, 4), (unique, 0x50200, 8) | inferred |
| 17 | 0x5d5920 | (unique, 0x10000014, 4) = int_and((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x10000014, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 18 | 0x5d5924 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 19 | 0x5d5924 | (unique, 0x74700, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 20 | 0x5d5924 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x40, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x40, 4) | inferred |
| 21 | 0x5d5928 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x5d5928 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 23 | 0x5d5928 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d58dc\n0x5d590c"]
    BB1["Block 1\n0x5d5910\n0x5d5924"]
    BB2["Block 2\n0x5d5928\n0x5d5928"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d58dc | 0x5d590c | 0 | 2 |
| 1 | 0x5d5910 | 0x5d5924 | 1 | 1 |
| 2 | 0x5d5928 | 0x5d5928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d58dc\n0x5d590f"]
    BB1["Block 1\n0x5d5910\n0x5d5927"]
    BB2["Block 2\n0x5d5928\n0x5d592b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d58dc | 0x5d590f | 13 |
| 1 | 0x5d5910 | 0x5d5927 | 6 |
| 2 | 0x5d5928 | 0x5d592b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCreepingFire` | `0x321b40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e50` | — | — | DATA | No | Yes |
| `0x321b4c` | CCreepingFire::Update | CCreepingFire | COMPUTED_CALL | Yes | Yes |
| `0x8786a0` | — | — | INDIRECTION | No | Yes |
| `0x8cfba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCreepingFire::Update | CCreepingFire | DATA | Yes | Yes |

## Class Context: `CCreepingFire`

```mermaid
classDiagram
    class CCreepingFire {
        undefined ?
        Update()
        TryToStartFireAtCoors()
        TryToStartFireAtCoors()
        SetReadyToBurn()
        Update()
    }
    note "No inheritance relations found"
```

