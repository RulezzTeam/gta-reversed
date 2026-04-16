# Function: `Init`

> **Qualified Name:** `IKChainManager_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d31f8` |
| **Signature** | `bool8 Init(IKChainManager_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6d31f8` .. `0x6d323f` |

## Function Metadata

**Comment:**

IKChain.cpp:749
DWARF DIE: e52e2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(IKChainManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d31f8
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: bool8 Init(IKChainManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: long | long
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:749
   DWARF DIE: e52e2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(IKChainManager_c * this) */

bool8 __thiscall IKChainManager_c::Init(IKChainManager_c *this)

{
  long lVar1;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    List_c::AddItem(&this->m_ikChainPool,
                    (ListItem_c *)((long)&this->m_ikChains[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0x78;
  } while (lVar1 != 0xf00);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d320c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6d3210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3214` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6d3214` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3214` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d3214` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d3214` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (register, 0x40a8, 8)` | Integer addition |
| 7 | `0x6d3214` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 8 | `0x6d3214` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 9 | `0x6d321c` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 10 | `0x6d3220` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x78, 8)` | Integer addition |
| 11 | `0x6d3224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf00, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6d3228` | **CBRANCH** | `` | `(ram, 0x6d3214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d323c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6d323c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| lVar1 | (unique, 0x23700, 8) | ? | — | 44 | 114 | 70 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 44 | 133 | 89 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 23 | 114 | 91 |
| this | (register, 0x4000, 8) | ? | — | 127 | 128 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x6d3214 | INT_ADD@0x6d3214, INT_ADD@0x6d3220 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d31f8 | — |
| block_1 | BlockNode | B1 | 0x6d3214 | — |
| block_2 | BlockNode | B2 | 0x6d322c | — |
| stmt_0 | StmtNode | assignment | 0x6d320c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3210 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3214 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d3214 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3214 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3214 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d3214 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d3214 | 7 |
| expr_15 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3214 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000051, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6d321c | 9 |
| expr_19 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d3220 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d3224 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf00, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d3228 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d3214, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6d323c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d323c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d320c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6d3210 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf18, 8) | inferred |
| 2 | 0x6d3214 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6d3214 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d3214 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d3214 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d3214 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (register, 0x40a8, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (register, 0x40a8, 8) | exact |
| 7 | 0x6d3214 | (unique, 0x10000049, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8) | inferred |
| 8 | 0x6d3214 | (unique, 0x24100, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x24100, 8) | (unique, 0x10000051, 8) | inferred |
| 9 | 0x6d321c | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 10 | 0x6d3220 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x78, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x78, 8) | exact |
| 11 | 0x6d3224 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf00, 8) | inferred |
| 12 | 0x6d3228 | if ((register, 0x108, 1)) goto (ram, 0x6d3214, 1) |  | (ram, 0x6d3214, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6d323c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6d323c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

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
    BB0["Block 0\n0x6d31f8\n0x6d3210"]
    BB1["Block 1\n0x6d3214\n0x6d3228"]
    BB2["Block 2\n0x6d322c\n0x6d323c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d31f8 | 0x6d3210 | 0 | 1 |
| 1 | 0x6d3214 | 0x6d3228 | 2 | 2 |
| 2 | 0x6d322c | 0x6d323c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d31f8\n0x6d3213"]
    BB1["Block 1\n0x6d3214\n0x6d322b"]
    BB2["Block 2\n0x6d322c\n0x6d323f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d31f8 | 0x6d3213 | 7 |
| 1 | 0x6d3214 | 0x6d322b | 6 |
| 2 | 0x6d322c | 0x6d323f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |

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
| `Init` | `IKChainManager_c` | `0x323e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d321c` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fc8` | — | — | DATA | No | Yes |
| `0x323e3c` | IKChainManager_c::Init | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e708` | — | — | INDIRECTION | No | Yes |
| `0x8e9470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | IKChainManager_c::Init | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

