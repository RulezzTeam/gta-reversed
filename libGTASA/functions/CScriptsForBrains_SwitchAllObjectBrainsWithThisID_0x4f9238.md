# Function: `SwitchAllObjectBrainsWithThisID`

> **Qualified Name:** `CScriptsForBrains::SwitchAllObjectBrainsWithThisID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9238` |
| **Signature** | `void SwitchAllObjectBrainsWithThisID(CScriptsForBrains * this, Int8 object_grouping_id, bool bBrainOn)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4f9238` .. `0x4f926b` |

## Function Metadata

**Comment:**

script10.cpp:339
DWARF DIE: 61dcfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SwitchAllObjectBrainsWithThisID(CScriptsForBrains * this, Int8 object_grouping_id, bool bBrainOn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f9238
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void SwitchAllObjectBrainsWithThisID(CScriptsForBrains * this, Int8 object_grouping_id, bool bBrainOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* script10.cpp:339
   DWARF DIE: 61dcfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SwitchAllObjectBrainsWithThisID(CScriptsForBrains * this, Int8
   object_grouping_id, bool bBrainOn) */

void __thiscall
CScriptsForBrains::SwitchAllObjectBrainsWithThisID
          (CScriptsForBrains *this,Int8 object_grouping_id,bool bBrainOn)

{
  long lVar1;
  
                    /* Unresolved local var: UInt8 loop@[???] */
  if (-1 < object_grouping_id) {
    lVar1 = 0;
    do {
      if ((&this->ScriptBrainArray[0].ObjectGroupingID)[lVar1] == object_grouping_id) {
        (&this->ScriptBrainArray[0].bBrainActive)[lVar1] = bBrainOn;
      }
      lVar1 = lVar1 + 0x14;
    } while (lVar1 != 0x578);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f923c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (register, 0x4008, 1)` | Signed integer less-than (<) |
| 1 | `0x4f923c` | **CBRANCH** | `` | `(ram, 0x4f9268, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f9240` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4f9248` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4f924c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4f924c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f924c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f924c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4f9250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Integer equality comparison (==) |
| 9 | `0x4f9254` | **CBRANCH** | `` | `(ram, 0x4f925c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f9258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 11 | `0x4f9258` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f9258` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000032, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f9258` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4f925c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 15 | `0x4f9260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x578, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4f9264` | **CBRANCH** | `` | `(ram, 0x4f9248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f9268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 153 | 155 | 2 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 42 | 119 | 77 |
| lVar1 | (register, 0x4040, 8) | ? | — | 42 | 162 | 120 |
| lVar1 | (register, 0x4040, 8) | ? | — | 8 | 119 | 111 |
| bBrainOn | (register, 0x4010, 1) | ? | — | 38 | 38 | 0 |
| object_grouping_id | (register, 0x4008, 1) | ? | — | 5 | 29 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| bBrainOn | bool | 1 |
| object_grouping_id | typedef Int8 char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4f9248 | PTRADD@0x4f924c, PTRADD@0x4f9258, INT_ADD@0x4f925c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f9238 | — |
| block_1 | BlockNode | B1 | 0x4f9240 | — |
| block_2 | BlockNode | B2 | 0x4f9248 | — |
| block_3 | BlockNode | B3 | 0x4f9258 | — |
| block_4 | BlockNode | B4 | 0x4f925c | — |
| block_5 | BlockNode | B5 | 0x4f9268 | — |
| stmt_0 | StmtNode | assignment | 0x4f923c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4f923c | 1 |
| expr_3 | ExprNode | None (ram, 0x4f9268, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9240 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9248 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4f924c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f924c | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f924c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f924c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9250 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4f9254 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f925c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x4f9258 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9258 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9258 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000032, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f9258 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4f925c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9260 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x578, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4f9264 | 16 |
| expr_33 | ExprNode | None (ram, 0x4f9248, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4f9268 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f923c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (register, 0x4008, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x4f923c | if ((unique, 0x30c00, 1)) goto (ram, 0x4f9268, 1) |  | (ram, 0x4f9268, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x4f9240 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4f9248 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4f924c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4f924c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f924c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x3, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8), (const, 0x3, 8) | inferred |
| 7 | 0x4f924c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 8 | 0x4f9250 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (register, 0x4008, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 9 | 0x4f9254 | if ((register, 0x108, 1)) goto (ram, 0x4f925c, 1) |  | (ram, 0x4f925c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f9258 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 11 | 0x4f9258 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f9258 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x4, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000032, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4f9258 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4f925c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 15 | 0x4f9260 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x578, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x578, 8) | inferred |
| 16 | 0x4f9264 | if ((register, 0x108, 1)) goto (ram, 0x4f9248, 1) |  | (ram, 0x4f9248, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4f9268 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9238\n0x4f923c"]
    BB1["Block 1\n0x4f9240\n0x4f9244"]
    BB2["Block 2\n0x4f9248\n0x4f9254"]
    BB3["Block 3\n0x4f9258\n0x4f9258"]
    BB4["Block 4\n0x4f925c\n0x4f9264"]
    BB5["Block 5\n0x4f9268\n0x4f9268"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9238 | 0x4f923c | 0 | 2 |
| 1 | 0x4f9240 | 0x4f9244 | 1 | 1 |
| 2 | 0x4f9248 | 0x4f9254 | 2 | 2 |
| 3 | 0x4f9258 | 0x4f9258 | 1 | 1 |
| 4 | 0x4f925c | 0x4f9264 | 2 | 2 |
| 5 | 0x4f9268 | 0x4f9268 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9238\n0x4f923f"]
    BB1["Block 1\n0x4f9240\n0x4f9247"]
    BB2["Block 2\n0x4f9248\n0x4f9257"]
    BB3["Block 3\n0x4f9258\n0x4f925b"]
    BB4["Block 4\n0x4f925c\n0x4f9267"]
    BB5["Block 5\n0x4f9268\n0x4f926b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f9238 | 0x4f923f | 2 |
| 1 | 0x4f9240 | 0x4f9247 | 2 |
| 2 | 0x4f9248 | 0x4f9257 | 4 |
| 3 | 0x4f9258 | 0x4f925b | 1 |
| 4 | 0x4f925c | 0x4f9267 | 3 |
| 5 | 0x4f9268 | 0x4f926b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | bBrainOn | bool |
| parameter | object_grouping_id | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchAllObjectBrainsWithThisID["SwitchAllObjectBrainsWithThisID"]
    SwitchAllObjectBrainsWithThisID_caller["SwitchAllObjectBrainsWithThisID"]
    SwitchAllObjectBrainsWithThisID_caller --> SwitchAllObjectBrainsWithThisID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchAllObjectBrainsWithThisID` | `CScriptsForBrains` | `0x324080` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430f0` | — | — | DATA | No | Yes |
| `0x32408c` | CScriptsForBrains::SwitchAllObjectBrainsWithThisID | CScriptsForBrains | COMPUTED_CALL | Yes | Yes |
| `0x872b08` | — | — | INDIRECTION | No | Yes |
| `0x8b8e50` | — | — | DATA | No | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

