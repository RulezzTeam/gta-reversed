# Function: `Initialise`

> **Qualified Name:** `CScriptResourceManager::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff5ac` |
| **Signature** | `void Initialise(CScriptResourceManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4ff5ac` .. `0x4ff5d3` |

## Function Metadata

**Comment:**

script11.cpp:265
DWARF DIE: 63bc3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CScriptResourceManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff5ac
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: void Initialise(CScriptResourceManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 * TYPE: undefined4 * | undefined4
 */

/* script11.cpp:265
   DWARF DIE: 63bc3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CScriptResourceManager * this) */

void __thiscall CScriptResourceManager::Initialise(CScriptResourceManager *this)

{
  undefined4 *puVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 loop@[???] */
  lVar2 = 0;
  do {
    puVar1 = (undefined4 *)((long)&this->ScriptResources[0].ResourceIndex + lVar2);
    lVar2 = lVar2 + 0x18;
    *puVar1 = 0xffffffff;
    *(undefined2 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 2) = 0;
  } while (lVar2 != 0x708);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff5ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ff5b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4ff5b4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff5b4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ff5b4` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x4ff5b4` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 6 | `0x4ff5b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 7 | `0x4ff5b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 8 | `0x4ff5bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x708, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4ff5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x4ff5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x4ff5c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ff5c4` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x4ff5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x4ff5c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4ff5c8` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 16 | `0x4ff5cc` | **CBRANCH** | `` | `(ram, 0x4ff5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4ff5d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 12 | 61 | 49 |
| lVar2 | (register, 0x4040, 8) | ? | — | 12 | 70 | 58 |
| lVar2 | (register, 0x4040, 8) | ? | — | 0 | 61 | 61 |
| this | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 27 | 72 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptResourceManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4ff5b4 | INT_ADD@0x4ff5b4, INT_ADD@0x4ff5b8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff5ac | — |
| block_1 | BlockNode | B1 | 0x4ff5b4 | — |
| block_2 | BlockNode | B2 | 0x4ff5d0 | — |
| stmt_0 | StmtNode | assignment | 0x4ff5ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff5b4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff5b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff5b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff5b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff5b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000028, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff5b4 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff5b8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff5bc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x708, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4ff5c0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | store | 0x4ff5c4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff5c4 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff5c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4ff5c8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff5c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff5c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4ff5cc | 16 |
| expr_33 | ExprNode | None (ram, 0x4ff5b4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4ff5d0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff5ac | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ff5b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4ff5b4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ff5b4 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ff5b4 | (unique, 0x10000040, 8) = (unique, 0x10000038, 8) + (register, 0x4040, 8) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8) | exact |
| 5 | 0x4ff5b4 | (unique, 0x10000038, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000028, 8) | inferred |
| 6 | 0x4ff5b4 | (unique, 0x24100, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x24100, 8) | (unique, 0x10000040, 8) | inferred |
| 7 | 0x4ff5b8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 8 | 0x4ff5bc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x708, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x708, 8) | inferred |
| 9 | 0x4ff5c0 | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x4ff5c4 | *((unique, 0x10000048, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2) | exact |
| 11 | 0x4ff5c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4ff5c4 | (unique, 0x10000048, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000048, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x4ff5c8 | *((unique, 0x10000050, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | exact |
| 14 | 0x4ff5c8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4ff5c8 | (unique, 0x10000050, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000050, 8) | (unique, 0xc200, 8) | inferred |
| 16 | 0x4ff5cc | if ((register, 0x108, 1)) goto (ram, 0x4ff5b4, 1) |  | (ram, 0x4ff5b4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4ff5d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff5ac\n0x4ff5b0"]
    BB1["Block 1\n0x4ff5b4\n0x4ff5cc"]
    BB2["Block 2\n0x4ff5d0\n0x4ff5d0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff5ac | 0x4ff5b0 | 0 | 1 |
| 1 | 0x4ff5b4 | 0x4ff5cc | 2 | 2 |
| 2 | 0x4ff5d0 | 0x4ff5d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff5ac\n0x4ff5b3"]
    BB1["Block 1\n0x4ff5b4\n0x4ff5cf"]
    BB2["Block 2\n0x4ff5d0\n0x4ff5d3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff5ac | 0x4ff5b3 | 2 |
| 1 | 0x4ff5b4 | 0x4ff5cf | 7 |
| 2 | 0x4ff5d0 | 0x4ff5d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptResourceManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CScriptResourceManager` | `0x329040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458d0` | — | — | DATA | No | Yes |
| `0x32904c` | CScriptResourceManager::Initialise | CScriptResourceManager | COMPUTED_CALL | Yes | Yes |
| `0x872c68` | — | — | INDIRECTION | No | Yes |
| `0x8b9428` | — | — | DATA | No | Yes |

## Class Context: `CScriptResourceManager`

```mermaid
classDiagram
    class CScriptResourceManager {
        script_resource_struct[75] ScriptResources
        HasResourceBeenRequested()
        Initialise()
        AddToResourceManager()
        RemoveFromResourceManager()
        Initialise()
    }
    note "No inheritance relations found"
```

