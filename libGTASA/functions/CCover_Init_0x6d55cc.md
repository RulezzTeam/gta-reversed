# Function: `Init`

> **Qualified Name:** `CCover::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d55cc` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6d55cc` .. `0x6d560f` |

## Function Metadata

**Comment:**

cover.cpp:40
DWARF DIE: e6bef5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d55cc
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x32e1d0 | CPtrListDoubleLink
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:40
   DWARF DIE: e6bef5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCover::Init(void)

{
  long lVar1;
  
  m_NumPoints = 0;
  CPtrListDoubleLink::Flush(&m_ListOfProcessedBuildings);
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    *(undefined1 *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar1 + -0x18) = 0;
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 4000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d55e0` | **COPY** | `(ram, 0xd9c330, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d55e8` | **CALL** | `` | `(ram, 0x32e1d0, 8), (unique, 0x10000019, 8)` | Direct function call |
| 2 | `0x6d55e8` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6d55e8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xd9c338, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d55f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6d55f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6d55f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6d55f8` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d55f8` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d55f8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d55f8` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 11 | `0x6d55f8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d55f8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (unique, 0x10000021, 8)` | Integer addition |
| 13 | `0x6d55f8` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 14 | `0x6d55f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 15 | `0x6d55fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 16 | `0x6d5600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6d5604` | **CBRANCH** | `` | `(ram, 0x6d55f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d560c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x6d560c` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 32 | 89 | 57 |
| lVar1 | (register, 0x4040, 8) | ? | — | 32 | 100 | 68 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 89 | 68 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6d55f8 | INT_ADD@0x6d55f8, INT_ADD@0x6d55fc |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d55cc | — |
| block_1 | BlockNode | B1 | 0x6d55f8 | — |
| block_2 | BlockNode | B2 | 0x6d5608 | — |
| stmt_0 | StmtNode | assignment | 0x6d55e0 | 0 |
| expr_1 | ExprNode | (ram, 0xd9c330, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x6d55e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x32e1d0, 8), (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d55e8 | 2 |
| expr_5 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d55e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xd9c338, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d55f4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6d55f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d55f8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d55f8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d55f8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d55f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d55f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d55f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d55f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (unique, 0x10000021, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d55f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d55f8 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d55fc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d5600 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xfa0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d5604 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d55f8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x6d560c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d560c | 19 |
| expr_39 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d55e0 | (ram, 0xd9c330, 4) = copy((const, 0x0, 4)) | (ram, 0xd9c330, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6d55e8 | (ram, 0x32e1d0, 8)((unique, 0x10000019, 8)) |  | (ram, 0x32e1d0, 8), (unique, 0x10000019, 8) | inferred |
| 2 | 0x6d55e8 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x11, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x11, 4) | inferred |
| 3 | 0x6d55e8 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c338, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xd9c338, 8) | inferred |
| 4 | 0x6d55f4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6d55f8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 6 | 0x6d55f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6d55f8 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x1c, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x6d55f8 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 9 | 0x6d55f8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 10 | 0x6d55f8 | (unique, 0x10000021, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 11 | 0x6d55f8 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x18, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6d55f8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (unique, 0x10000021, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (unique, 0x10000021, 8) | exact |
| 13 | 0x6d55f8 | (unique, 0x10000039, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8) | inferred |
| 14 | 0x6d55f8 | (unique, 0xe300, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8) | inferred |
| 15 | 0x6d55fc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 16 | 0x6d5600 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xfa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xfa0, 8) | inferred |
| 17 | 0x6d5604 | if ((register, 0x108, 1)) goto (ram, 0x6d55f8, 1) |  | (ram, 0x6d55f8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6d560c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x6d560c | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d55cc\n0x6d55f4"]
    BB1["Block 1\n0x6d55f8\n0x6d5604"]
    BB2["Block 2\n0x6d5608\n0x6d560c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d55cc | 0x6d55f4 | 0 | 1 |
| 1 | 0x6d55f8 | 0x6d5604 | 2 | 2 |
| 2 | 0x6d5608 | 0x6d560c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d55cc\n0x6d55f7"]
    BB1["Block 1\n0x6d55f8\n0x6d5607"]
    BB2["Block 2\n0x6d5608\n0x6d560f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d55cc | 0x6d55f7 | 11 |
| 1 | 0x6d55f8 | 0x6d5607 | 4 |
| 2 | 0x6d5608 | 0x6d560f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Flush_callee["Flush"]
    Init -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCover` | `0x323f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x6d55e8` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943050` | — | — | DATA | No | Yes |
| `0x323f4c` | CCover::Init | CCover | COMPUTED_CALL | Yes | Yes |
| `0x87e930` | — | — | INDIRECTION | No | Yes |
| `0x8e9d00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCover::Init | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

