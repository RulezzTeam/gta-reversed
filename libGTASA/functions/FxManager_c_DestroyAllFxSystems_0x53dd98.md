# Function: `DestroyAllFxSystems`

> **Qualified Name:** `FxManager_c::DestroyAllFxSystems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53dd98` |
| **Signature** | `void DestroyAllFxSystems(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x53dd98` .. `0x53ddcf` |

## Function Metadata

**Comment:**

fxManager.cpp:810
DWARF DIE: 782ad5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DestroyAllFxSystems(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53dd98
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void DestroyAllFxSystems(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x53e090 | FxManager_c
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxManager.cpp:810
   DWARF DIE: 782ad5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DestroyAllFxSystems(FxManager_c * this) */

void __thiscall FxManager_c::DestroyAllFxSystems(FxManager_c *this)

{
  FxSystem_c *fxSysPtr;
  FxSystem_c *pFVar1;
  
                    /* Unresolved local var: FxSystem_c * fxSysPtr@[???] */
  fxSysPtr = (FxSystem_c *)(this->m_fxSystemList).m_head;
  while (fxSysPtr != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: FxSystem_c * nextPtr@[???] */
    pFVar1 = (FxSystem_c *)(fxSysPtr->super_ListItem_c).m_next;
    DestroyFxSystem(this,fxSysPtr);
    fxSysPtr = pFVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53dda8` | **LOAD** | `(unique, 0x1000004b, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x53dda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53dda8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53dda8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 4 | `0x53ddac` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x53ddac` | **CBRANCH** | `` | `(ram, 0x53ddc4, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53ddac` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x53ddac` | **COPY** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x53ddb0` | **LOAD** | `(unique, 0x10000053, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x53ddb0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53ddb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53ddb0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 12 | `0x53ddb8` | **CALL** | `` | `(ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8)` | Direct function call |
| 13 | `0x53ddc0` | **COPY** | `(unique, 0x10000043, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x53ddcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 93 | 65 |
| pFVar1 | (register, 0x40a0, 8) | ? | — | 99 | 101 | 2 |
| fxSysPtr | (unique, 0x1000000a, 8) | ? | — | 22 | 95 | 73 |
| fxSysPtr | (unique, 0x1000003b, 8) | ? | — | 91 | 98 | 7 |
| fxSysPtr | (unique, 0x10000043, 8) | ? | — | 91 | 99 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fxSysPtr | (unique, 0x1000000a, 8) | 0x53ddac | INT_NOTEQUAL@0x53ddac, PTRSUB@0x53ddb0, CALL@0x53ddb8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53dd98 | — |
| block_1 | BlockNode | B1 | 0x53ddac | — |
| block_2 | BlockNode | B2 | 0x53ddb0 | — |
| block_3 | BlockNode | B3 | 0x53ddc4 | — |
| stmt_0 | StmtNode | load | 0x53dda8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53dda8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53dda8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53dda8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ddac | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53ddac | 5 |
| expr_11 | ExprNode | None (ram, 0x53ddc4, 1), (unique, 0x10000012, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ddac | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ddac | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53ddb0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ddb0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ddb0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ddb0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | call | 0x53ddb8 | 12 |
| expr_25 | ExprNode | None (ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ddc0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x53ddcc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53dda8 | (unique, 0x1000004b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004b, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x53dda8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x53dda8 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53dda8 | (register, 0x4008, 8) = cast((unique, 0x1000004b, 8)) | (register, 0x4008, 8) | (unique, 0x1000004b, 8) | inferred |
| 4 | 0x53ddac | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53ddac | if ((unique, 0x10000012, 1)) goto (ram, 0x53ddc4, 1) |  | (ram, 0x53ddc4, 1), (unique, 0x10000012, 1) | inferred |
| 6 | 0x53ddac | (unique, 0x1000000a, 8) = phi((unique, 0x1000003b, 8), (unique, 0x10000043, 8)) | (unique, 0x1000000a, 8) | (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | inferred |
| 7 | 0x53ddac | (unique, 0x1000003b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x53ddb0 | (unique, 0x10000053, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000053, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x53ddb0 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53ddb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 11 | 0x53ddb0 | (register, 0x40a0, 8) = cast((unique, 0x10000053, 8)) | (register, 0x40a0, 8) | (unique, 0x10000053, 8) | inferred |
| 12 | 0x53ddb8 | (ram, 0x53e090, 8)((register, 0x4000, 8), (unique, 0x1000000a, 8)) |  | (ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x1000000a, 8) | inferred |
| 13 | 0x53ddc0 | (unique, 0x10000043, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000043, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x53ddcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53dd98\n0x53ddac"]
    BB1["Block 1\n0x53ddac\n0x53ddac"]
    BB2["Block 2\n0x53ddb0\n0x53ddc0"]
    BB3["Block 3\n0x53ddc4\n0x53ddcc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53dd98 | 0x53ddac | 0 | 1 |
| 1 | 0x53ddac | 0x53ddac | 2 | 2 |
| 2 | 0x53ddb0 | 0x53ddc0 | 1 | 1 |
| 3 | 0x53ddc4 | 0x53ddcc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53dd98\n0x53ddaf"]
    BB1["Block 1\n0x53ddb0\n0x53ddc3"]
    BB2["Block 2\n0x53ddc4\n0x53ddcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53dd98 | 0x53ddaf | 6 |
| 1 | 0x53ddb0 | 0x53ddc3 | 5 |
| 2 | 0x53ddc4 | 0x53ddcf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyAllFxSystems["DestroyAllFxSystems"]
    DestroyAllFxSystems_caller["DestroyAllFxSystems"]
    DestroyAllFxSystems_caller --> DestroyAllFxSystems
    DestroyFxSystem_callee["DestroyFxSystem"]
    DestroyAllFxSystems -->|"call"| DestroyFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyAllFxSystems` | `FxManager_c` | `0x319920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` | `0x53ddb8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd40` | — | — | DATA | No | Yes |
| `0x31992c` | FxManager_c::DestroyAllFxSystems | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873c88` | — | — | INDIRECTION | No | Yes |
| `0x8bd870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxManager_c::DestroyAllFxSystems | FxManager_c | WRITE | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

