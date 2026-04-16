# Function: `AddAnimToAssocDefinition`

> **Qualified Name:** `CAnimManager::AddAnimToAssocDefinition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56763c` |
| **Signature** | `void AddAnimToAssocDefinition(AnimAssocDefinition * pDef, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56763c` .. `0x56764f` |

## Function Metadata

**Comment:**

AnimManager.cpp:740
DWARF DIE: 846e27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56763c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void AddAnimToAssocDefinition(AnimAssocDefinition * pDef, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: AnimAssocDefinition * | AnimAssocDefinition
 */

/* AnimManager.cpp:740
   DWARF DIE: 846e27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAnimManager::AddAnimToAssocDefinition(AnimAssocDefinition *pDef,char *pName)

{
  char *__dest;
  char **ppcVar1;
  
                    /* Unresolved local var: int32 i@[???] */
  ppcVar1 = pDef->aReqAnims;
  do {
    __dest = *ppcVar1;
    ppcVar1 = ppcVar1 + 1;
  } while (*__dest != '\0');
  strcpy(__dest,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56763c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56763c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56763c` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3 | `0x567640` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x567640` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000019, 8), (unique, 0x10000021, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x567640` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x567644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 7 | `0x567648` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x567648` | **CBRANCH** | `` | `(ram, 0x567640, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x567648` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x56764c` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x56764c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |
| ppcVar1 | (unique, 0x10000019, 8) | ? | — | 21 | 27 | 6 |
| ppcVar1 | (unique, 0x10000021, 8) | ? | — | 21 | 28 | 7 |
| ppcVar1 | (register, 0x4040, 8) | ? | — | 4 | 26 | 22 |
| __dest | (register, 0x4000, 8) | ? | — | 4 | 10 | 6 |
| pDef | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pDef | AnimAssocDefinition * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppcVar1 | (register, 0x4040, 8) | 0x567640 | PTRADD@0x567640, LOAD@0x567640 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56763c | — |
| block_1 | BlockNode | B1 | 0x567640 | — |
| block_2 | BlockNode | B2 | 0x56764c | — |
| stmt_0 | StmtNode | load | 0x56763c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56763c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56763c | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x567640 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x567640 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x567640 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x567644 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x567648 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x567648 | 8 |
| expr_17 | ExprNode | None (ram, 0x567640, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x567648 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | call | 0x56764c | 10 |
| expr_21 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x56764c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56763c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56763c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x56763c | (unique, 0x10000019, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8) | inferred |
| 3 | 0x567640 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x567640 | (register, 0x4040, 8) = phi((unique, 0x10000019, 8), (unique, 0x10000021, 8)) | (register, 0x4040, 8) | (unique, 0x10000019, 8), (unique, 0x10000021, 8) | inferred |
| 5 | 0x567640 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x567644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 7 | 0x567648 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x567648 | if ((unique, 0x31300, 1)) goto (ram, 0x567640, 1) |  | (ram, 0x567640, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x567648 | (unique, 0x10000021, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x56764c | (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x56764c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56763c\n0x56763c"]
    BB1["Block 1\n0x567640\n0x567648"]
    BB2["Block 2\n0x56764c\n0x56764c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56763c | 0x56763c | 0 | 1 |
| 1 | 0x567640 | 0x567648 | 2 | 2 |
| 2 | 0x56764c | 0x56764c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56763c\n0x56763f"]
    BB1["Block 1\n0x567640\n0x56764b"]
    BB2["Block 2\n0x56764c\n0x56764f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56763c | 0x56763f | 1 |
| 1 | 0x567640 | 0x56764b | 3 |
| 2 | 0x56764c | 0x56764f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pDef | AnimAssocDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAnimToAssocDefinition["AddAnimToAssocDefinition"]
    AddAnimToAssocDefinition_caller["AddAnimToAssocDefinition"]
    AddAnimToAssocDefinition_caller --> AddAnimToAssocDefinition
    strcpy_callee["strcpy"]
    AddAnimToAssocDefinition -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAnimToAssocDefinition` | `CAnimManager` | `0x31fdb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x56764c` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f88` | — | — | DATA | No | Yes |
| `0x31fdbc` | CAnimManager::AddAnimToAssocDefinition | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f58` | — | — | INDIRECTION | No | Yes |
| `0x8c5bb0` | — | — | DATA | No | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

