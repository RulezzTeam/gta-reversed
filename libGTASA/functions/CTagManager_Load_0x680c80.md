# Function: `Load`

> **Qualified Name:** `CTagManager::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680c80` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x680c80` .. `0x680ceb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4015
DWARF DIE: cf78bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680c80
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: uint | uint
 */

/* savegame_overlay.cpp:4015
   DWARF DIE: cf78bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTagManager::Load(void)

{
  uint uVar1;
  
                    /* Unresolved local var: UInt32 loop@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ms_numTags,4);
  if (ms_numTags != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(&ms_tagDesc[uVar1].m_alpha,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < ms_numTags);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680ca0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000023, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x680ca0` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x680ca0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xb06230, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x680ca8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x680ca8` | **CBRANCH** | `` | `(ram, 0x680cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x680cb4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x680cb8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x680cb8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x680cb8` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x680cbc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x680cbc` | **PTRADD** | `(unique, 0x10000033, 8)` | `(unique, 0x10000013, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x680cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x680cc4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x680cc4` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x680ccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x680cd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xb06230, 4)` | Unsigned integer less-than (<) |
| 16 | `0x680cd4` | **CBRANCH** | `` | `(ram, 0x680cb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x680cd8` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x680ce8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x680ce8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x680ce8` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 65 | 205 | 140 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 39 | 205 | 166 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 204 | 205 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a0, 4) | 0x680cb8 | INT_ZEXT@0x680cb8, INT_ADD@0x680ccc |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680c80 | — |
| block_1 | BlockNode | B1 | 0x680cac | — |
| block_2 | BlockNode | B2 | 0x680cb8 | — |
| block_3 | BlockNode | B3 | 0x680cd8 | — |
| stmt_0 | StmtNode | call | 0x680ca0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000023, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x680ca0 | 1 |
| expr_3 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x680ca0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xb06230, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x680ca8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x680ca8 | 4 |
| expr_9 | ExprNode | None (ram, 0x680cd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x680cb4 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x680cb8 | 6 |
| expr_13 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x680cb8 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x680cb8 | 8 |
| expr_17 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x680cbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x680cbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000013, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_22 | StmtNode | assignment | 0x680cbc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x680cc4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x680cc4 | 13 |
| expr_27 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x680ccc | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x680cd0 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xb06230, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x680cd4 | 16 |
| expr_33 | ExprNode | None (ram, 0x680cb8, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x680cd8 | 17 |
| expr_35 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_36 | StmtNode | return | 0x680ce8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x680ce8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x680ce8 | 20 |
| expr_41 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680ca0 | (ram, 0x3232b0, 8)((unique, 0x10000023, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000023, 8), (const, 0x4, 4) | inferred |
| 1 | 0x680ca0 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x1c, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x680ca0 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xb06230, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xb06230, 8) | inferred |
| 3 | 0x680ca8 | (unique, 0x31500, 1) = int_notequal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 4 | 0x680ca8 | if ((unique, 0x31500, 1)) goto (ram, 0x680cd8, 1) |  | (ram, 0x680cd8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x680cb4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x680cb8 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 7 | 0x680cb8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x680cb8 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 9 | 0x680cbc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 10 | 0x680cbc | (unique, 0x10000033, 8) = ptradd((unique, 0x10000013, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000013, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 11 | 0x680cbc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 12 | 0x680cc4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 13 | 0x680cc4 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x3a, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x680ccc | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 15 | 0x680cd0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xb06230, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xb06230, 4) | inferred |
| 16 | 0x680cd4 | if ((register, 0x105, 1)) goto (ram, 0x680cb8, 1) |  | (ram, 0x680cb8, 1), (register, 0x105, 1) | inferred |
| 17 | 0x680cd8 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 18 | 0x680ce8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x680ce8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x680ce8 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680c80\n0x680ca8"]
    BB1["Block 1\n0x680cac\n0x680cb4"]
    BB2["Block 2\n0x680cb8\n0x680cd4"]
    BB3["Block 3\n0x680cd8\n0x680ce8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680c80 | 0x680ca8 | 0 | 2 |
| 1 | 0x680cac | 0x680cb4 | 1 | 1 |
| 2 | 0x680cb8 | 0x680cd4 | 2 | 2 |
| 3 | 0x680cd8 | 0x680ce8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680c80\n0x680cab"]
    BB1["Block 1\n0x680cac\n0x680cb7"]
    BB2["Block 2\n0x680cb8\n0x680cd7"]
    BB3["Block 3\n0x680cd8\n0x680ceb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680c80 | 0x680cab | 11 |
| 1 | 0x680cac | 0x680cb7 | 3 |
| 2 | 0x680cb8 | 0x680cd7 | 8 |
| 3 | 0x680cd8 | 0x680ceb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTagManager` | `0x31fe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680ca0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680cc4` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fb0` | — | — | DATA | No | Yes |
| `0x31fe0c` | CTagManager::Load | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x87c240` | — | — | INDIRECTION | No | Yes |
| `0x8dfc88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTagManager::Load | CTagManager | WRITE | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

