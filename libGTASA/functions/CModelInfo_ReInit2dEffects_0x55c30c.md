# Function: `ReInit2dEffects`

> **Qualified Name:** `CModelInfo::ReInit2dEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c30c` |
| **Signature** | `void ReInit2dEffects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x55c30c` .. `0x55c34f` |

## Function Metadata

**Comment:**

ModelInfo.cpp:159
DWARF DIE: 807bc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c30c
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: void ReInit2dEffects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init2dEffects @ 0x31dd70 | CBaseModelInfo
 * TYPE: CBaseModelInfo * * | CBaseModelInfo
 * TYPE: long | long
 */

/* ModelInfo.cpp:159
   DWARF DIE: 807bc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CModelInfo::ReInit2dEffects(void)

{
  CBaseModelInfo **ppCVar1;
  long lVar2;
  
                    /* Begin: inline void Init(CStore<C2dEffect,_100> * this) */
  ppCVar1 = ms_modelInfoPtrs;
  lVar2 = 20000;
  ms_2dEffectStore.m_nextItem = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    if (*ppCVar1 != (CBaseModelInfo *)0x0) {
      CBaseModelInfo::Init2dEffects(*ppCVar1);
    }
    lVar2 = lVar2 + -1;
    ppCVar1 = ppCVar1 + 1;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c31c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55c324` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x4e20, 8)` | Direct copy/assignment of a value |
| 2 | `0x55c328` | **COPY** | `(ram, 0xc64dd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x55c32c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 4 | `0x55c32c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x55c32c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x55c32c` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x55c330` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x55c330` | **CBRANCH** | `` | `(ram, 0x55c338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55c334` | **CALL** | `` | `(ram, 0x31dd70, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x55c334` | **INDIRECT** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x55c338` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 12 | `0x55c338` | **MULTIEQUAL** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x55c33c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x55c340` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x55c340` | **CBRANCH** | `` | `(ram, 0x55c32c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55c34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x55c34c` | **COPY** | `(ram, 0xc64dd8, 4)` | `(ram, 0xc64dd8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 86 | 108 | 22 |
| ppCVar1 | (register, 0x4098, 8) | ? | — | 28 | 108 | 80 |
| ppCVar1 | (register, 0x4098, 8) | ? | — | 21 | 86 | 65 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 33 | 87 | 54 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 23 | 87 | 64 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 33 | 87 | 54 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4098, 8) | 0x55c32c | LOAD@0x55c32c, PTRADD@0x55c33c |
| lVar2 | (register, 0x40a0, 8) | 0x55c32c | INT_ADD@0x55c338 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c30c | — |
| block_1 | BlockNode | B1 | 0x55c32c | — |
| block_2 | BlockNode | B2 | 0x55c334 | — |
| block_3 | BlockNode | B3 | 0x55c338 | — |
| block_4 | BlockNode | B4 | 0x55c344 | — |
| stmt_0 | StmtNode | assignment | 0x55c31c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55c324 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x4e20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55c328 | 2 |
| expr_5 | ExprNode | (ram, 0xc64dd8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x55c32c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55c32c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55c32c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55c32c | 6 |
| expr_13 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55c330 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x55c330 | 8 |
| expr_17 | ExprNode | None (ram, 0x55c338, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x55c334 | 9 |
| expr_19 | ExprNode | None (ram, 0x31dd70, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55c334 | 10 |
| expr_21 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55c338 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55c338 | 12 |
| expr_25 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55c33c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55c340 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x55c340 | 15 |
| expr_31 | ExprNode | None (ram, 0x55c32c, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | return | 0x55c34c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55c34c | 17 |
| expr_35 | ExprNode | (ram, 0xc64dd8, 4) (ram, 0xc64dd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c31c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 1 | 0x55c324 | (register, 0x40a0, 8) = copy((const, 0x4e20, 8)) | (register, 0x40a0, 8) | (const, 0x4e20, 8) | inferred |
| 2 | 0x55c328 | (ram, 0xc64dd8, 4) = copy((const, 0x0, 4)) | (ram, 0xc64dd8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x55c32c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 4 | 0x55c32c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x55c32c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x55c32c | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 7 | 0x55c330 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55c330 | if ((unique, 0x31600, 1)) goto (ram, 0x55c338, 1) |  | (ram, 0x55c338, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x55c334 | (ram, 0x31dd70, 8)((register, 0x4000, 8)) |  | (ram, 0x31dd70, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x55c334 | (ram, 0xc64dd8, 4) = indirect((ram, 0xc64dd8, 4), (const, 0x20, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (const, 0x20, 4) | inferred |
| 11 | 0x55c338 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 12 | 0x55c338 | (ram, 0xc64dd8, 4) = phi((ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4), (ram, 0xc64dd8, 4) | inferred |
| 13 | 0x55c33c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x55c340 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x55c340 | if ((unique, 0x31400, 1)) goto (ram, 0x55c32c, 1) |  | (ram, 0x55c32c, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x55c34c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x55c34c | (ram, 0xc64dd8, 4) = copy((ram, 0xc64dd8, 4)) | (ram, 0xc64dd8, 4) | (ram, 0xc64dd8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55c30c\n0x55c328"]
    BB1["Block 1\n0x55c32c\n0x55c330"]
    BB2["Block 2\n0x55c334\n0x55c334"]
    BB3["Block 3\n0x55c338\n0x55c340"]
    BB4["Block 4\n0x55c344\n0x55c34c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c30c | 0x55c328 | 0 | 1 |
| 1 | 0x55c32c | 0x55c330 | 2 | 2 |
| 2 | 0x55c334 | 0x55c334 | 1 | 1 |
| 3 | 0x55c338 | 0x55c340 | 2 | 2 |
| 4 | 0x55c344 | 0x55c34c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55c30c\n0x55c32b"]
    BB1["Block 1\n0x55c32c\n0x55c333"]
    BB2["Block 2\n0x55c334\n0x55c337"]
    BB3["Block 3\n0x55c338\n0x55c343"]
    BB4["Block 4\n0x55c344\n0x55c34f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c30c | 0x55c32b | 8 |
| 1 | 0x55c32c | 0x55c333 | 2 |
| 2 | 0x55c334 | 0x55c337 | 1 |
| 3 | 0x55c338 | 0x55c343 | 3 |
| 4 | 0x55c344 | 0x55c34f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dd70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInit2dEffects["ReInit2dEffects"]
    Init2dEffects_callee["Init2dEffects"]
    ReInit2dEffects -->|"call"| Init2dEffects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init2dEffects` | `CBaseModelInfo` | `0x31dd70` | `0x55c334` | No | Yes | Init2dEffects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8756a8` | — | — | INDIRECTION | No | Yes |
| `0x8c39d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::ReInit2dEffects | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

