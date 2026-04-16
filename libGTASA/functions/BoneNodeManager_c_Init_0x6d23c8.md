# Function: `Init`

> **Qualified Name:** `BoneNodeManager_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d23c8` |
| **Signature** | `bool8 Init(BoneNodeManager_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6d23c8` .. `0x6d240f` |

## Function Metadata

**Comment:**

BoneNode.cpp:721
DWARF DIE: e4b858
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(BoneNodeManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d23c8
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: bool8 Init(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 * TYPE: long | long
 */

/* BoneNode.cpp:721
   DWARF DIE: e4b858
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(BoneNodeManager_c * this) */

bool8 __thiscall BoneNodeManager_c::Init(BoneNodeManager_c *this)

{
  long lVar1;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    List_c::AddItem(&this->m_boneNodePool,
                    (ListItem_c *)((long)&this->m_boneNodes[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0xc0;
  } while (lVar1 != 0x6000);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d23dc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6d23e0` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d23e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6d23e4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d23e4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d23e4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d23e4` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (register, 0x40a8, 8)` | Integer addition |
| 7 | `0x6d23e4` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 8 | `0x6d23e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 9 | `0x6d23ec` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x24100, 8)` | Direct function call |
| 10 | `0x6d23f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xc0, 8)` | Integer addition |
| 11 | `0x6d23f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6000, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6d23f8` | **CBRANCH** | `` | `(ram, 0x6d23e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d240c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6d240c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 130 | 131 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 45 | 117 | 72 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 45 | 136 | 91 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 23 | 117 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x6d23e4 | INT_ADD@0x6d23e4, INT_ADD@0x6d23f0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d23c8 | — |
| block_1 | BlockNode | B1 | 0x6d23e4 | — |
| block_2 | BlockNode | B2 | 0x6d23fc | — |
| stmt_0 | StmtNode | assignment | 0x6d23dc | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d23e0 | 1 |
| expr_3 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d23e4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d23e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d23e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d23e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d23e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d23e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d23e4 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000051, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6d23ec | 9 |
| expr_19 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d23f0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d23f4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x6000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d23f8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d23e4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6d240c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d240c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d23dc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6d23e0 | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 2 | 0x6d23e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6d23e4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d23e4 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d23e4 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d23e4 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (register, 0x40a8, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (register, 0x40a8, 8) | exact |
| 7 | 0x6d23e4 | (unique, 0x10000049, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8) | inferred |
| 8 | 0x6d23e4 | (unique, 0x24100, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x24100, 8) | (unique, 0x10000051, 8) | inferred |
| 9 | 0x6d23ec | (ram, 0x324fa0, 8)((unique, 0x23a00, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x24100, 8) | inferred |
| 10 | 0x6d23f0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0xc0, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xc0, 8) | exact |
| 11 | 0x6d23f4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x6000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x6000, 8) | inferred |
| 12 | 0x6d23f8 | if ((register, 0x108, 1)) goto (ram, 0x6d23e4, 1) |  | (ram, 0x6d23e4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6d240c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6d240c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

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
    BB0["Block 0\n0x6d23c8\n0x6d23e0"]
    BB1["Block 1\n0x6d23e4\n0x6d23f8"]
    BB2["Block 2\n0x6d23fc\n0x6d240c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d23c8 | 0x6d23e0 | 0 | 1 |
| 1 | 0x6d23e4 | 0x6d23f8 | 2 | 2 |
| 2 | 0x6d23fc | 0x6d240c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d23c8\n0x6d23e3"]
    BB1["Block 1\n0x6d23e4\n0x6d23fb"]
    BB2["Block 2\n0x6d23fc\n0x6d240f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d23c8 | 0x6d23e3 | 7 |
| 1 | 0x6d23e4 | 0x6d23fb | 6 |
| 2 | 0x6d23fc | 0x6d240f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `BoneNodeManager_c` | `0x31f6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d23ec` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c08` | — | — | DATA | No | Yes |
| `0x31f6bc` | BoneNodeManager_c::Init | BoneNodeManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e618` | — | — | INDIRECTION | No | Yes |
| `0x8e90d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BoneNodeManager_c::Init | BoneNodeManager_c | WRITE | Yes | Yes |

## Class Context: `BoneNodeManager_c`

```mermaid
classDiagram
    class BoneNodeManager_c {
        BoneNode_c[128] m_boneNodes
        List_c m_boneNodePool
        Init()
        Exit()
        GetBoneNode()
        Reset()
        ReturnBoneNode()
    }
    note "No inheritance relations found"
```

