# Function: `Reset`

> **Qualified Name:** `BoneNodeManager_c::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2418` |
| **Signature** | `void Reset(BoneNodeManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d2418` .. `0x6d2463` |

## Function Metadata

**Comment:**

BoneNode.cpp:747
DWARF DIE: e4b8ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(BoneNodeManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2418
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: void Reset(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: long | long
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

/* BoneNode.cpp:747
   DWARF DIE: e4b8ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(BoneNodeManager_c * this) */

void __thiscall BoneNodeManager_c::Reset(BoneNodeManager_c *this)

{
  long lVar1;
  
                    /* Begin: inline void Exit(BoneNodeManager_c * this) */
  List_c::RemoveAll(&this->m_boneNodePool);
  lVar1 = 0;
  do {
                    /* Begin: inline bool8 Init(BoneNodeManager_c * this)
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
    List_c::AddItem(&this->m_boneNodePool,
                    (ListItem_c *)((long)&this->m_boneNodes[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0xc0;
  } while (lVar1 != 0x6000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d242c` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2434` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23a00, 8)` | Direct function call |
| 2 | `0x6d2438` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6d243c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6d243c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d243c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d243c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d243c` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (register, 0x40a8, 8)` | Integer addition |
| 8 | `0x6d243c` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 9 | `0x6d243c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 10 | `0x6d2444` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x24100, 8)` | Direct function call |
| 11 | `0x6d2448` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xc0, 8)` | Integer addition |
| 12 | `0x6d244c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6000, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6d2450` | **CBRANCH** | `` | `(ram, 0x6d243c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d2460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 48 | 135 | 87 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 48 | 159 | 111 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 34 | 135 | 101 |
| this | (register, 0x4000, 8) | ? | — | 153 | 154 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x6d243c | INT_ADD@0x6d243c, INT_ADD@0x6d2448 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2418 | — |
| block_1 | BlockNode | B1 | 0x6d243c | — |
| block_2 | BlockNode | B2 | 0x6d2454 | — |
| stmt_0 | StmtNode | assignment | 0x6d242c | 0 |
| expr_1 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d2434 | 1 |
| expr_3 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23a00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2438 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d243c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d243c | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d243c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d243c | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d243c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d243c | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000042, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d243c | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6d2444 | 10 |
| expr_21 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d2448 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xc0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d244c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x6000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6d2450 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d243c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6d2460 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d242c | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 1 | 0x6d2434 | (ram, 0x32cb90, 8)((unique, 0x23a00, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23a00, 8) | inferred |
| 2 | 0x6d2438 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6d243c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6d243c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d243c | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d243c | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d243c | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (register, 0x40a8, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (register, 0x40a8, 8) | exact |
| 8 | 0x6d243c | (unique, 0x10000052, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000042, 8) | inferred |
| 9 | 0x6d243c | (unique, 0x24100, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005a, 8) | inferred |
| 10 | 0x6d2444 | (ram, 0x324fa0, 8)((unique, 0x23a00, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x24100, 8) | inferred |
| 11 | 0x6d2448 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0xc0, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xc0, 8) | exact |
| 12 | 0x6d244c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x6000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x6000, 8) | inferred |
| 13 | 0x6d2450 | if ((register, 0x108, 1)) goto (ram, 0x6d243c, 1) |  | (ram, 0x6d243c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6d2460 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6d2418\n0x6d2438"]
    BB1["Block 1\n0x6d243c\n0x6d2450"]
    BB2["Block 2\n0x6d2454\n0x6d2460"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2418 | 0x6d2438 | 0 | 1 |
| 1 | 0x6d243c | 0x6d2450 | 2 | 2 |
| 2 | 0x6d2454 | 0x6d2460 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2418\n0x6d243b"]
    BB1["Block 1\n0x6d243c\n0x6d2453"]
    BB2["Block 2\n0x6d2454\n0x6d2463"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2418 | 0x6d243b | 9 |
| 1 | 0x6d243c | 0x6d2453 | 6 |
| 2 | 0x6d2454 | 0x6d2463 | 4 |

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
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    RemoveAll_callee["RemoveAll"]
    Reset -->|"call"| RemoveAll_callee
    AddItem_callee["AddItem"]
    Reset -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `BoneNodeManager_c` | `0x32ce00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6d2434` | No | Yes | RemoveAll |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d2444` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477b0` | — | — | DATA | No | Yes |
| `0x32ce0c` | BoneNodeManager_c::Reset | BoneNodeManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e628` | — | — | INDIRECTION | No | Yes |
| `0x8e9108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BoneNodeManager_c::Reset | BoneNodeManager_c | WRITE | Yes | Yes |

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

