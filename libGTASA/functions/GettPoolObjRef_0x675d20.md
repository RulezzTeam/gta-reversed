# Function: `GettPoolObjRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675d20` |
| **Signature** | `int GettPoolObjRef(CObject * obj)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x675d20` .. `0x675d2f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:187
DWARF DIE: cdcbda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675d20
 * Signature: int GettPoolObjRef(CObject * obj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetObjectRef @ 0x3298f0 | CPools
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:187
   DWARF DIE: cdcbda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int GettPoolObjRef(CObject *obj)

{
  int32 iVar1;
  
  if (obj != (CObject *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int slot@[???] */
    iVar1 = CPools::GetObjectRef(obj);
    return iVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x675d20` | **CBRANCH** | `` | `(ram, 0x675d28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x675d24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3298f0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x675d24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x675d24` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x675d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x675d2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 2 | 11 | 9 |
| obj | (register, 0x4000, 8) | ? | — | 0 | 2 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675d20 | — |
| block_1 | BlockNode | B1 | 0x675d28 | — |
| block_2 | BlockNode | B2 | 0x675d24 | — |
| stmt_0 | StmtNode | assignment | 0x675d20 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x675d20 | 1 |
| expr_3 | ExprNode | None (ram, 0x675d28, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x675d24 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3298f0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x675d24 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x675d24 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x675d2c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x675d2c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675d20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x675d20 | if ((unique, 0x31600, 1)) goto (ram, 0x675d28, 1) |  | (ram, 0x675d28, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x675d24 | (register, 0x4000, 4) = (ram, 0x3298f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3298f0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x675d24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x675d24 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x675d2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x675d2c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675d20\n0x675d20"]
    BB1["Block 1\n0x675d28\n0x675d2c"]
    BB2["Block 2\n0x675d24\n0x675d24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675d20 | 0x675d20 | 0 | 2 |
| 1 | 0x675d28 | 0x675d2c | 1 | 0 |
| 2 | 0x675d24 | 0x675d24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675d20\n0x675d23"]
    BB1["Block 1\n0x675d24\n0x675d27"]
    BB2["Block 2\n0x675d28\n0x675d2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675d20 | 0x675d23 | 1 |
| 1 | 0x675d24 | 0x675d27 | 1 |
| 2 | 0x675d28 | 0x675d2f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | obj | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3298f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GettPoolObjRef["GettPoolObjRef"]
    GettPoolObjRef_caller["GettPoolObjRef"]
    GettPoolObjRef_caller --> GettPoolObjRef
    GetObjectRef_callee["GetObjectRef"]
    GettPoolObjRef -->|"call"| GetObjectRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GettPoolObjRef` | `—` | `0x331a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetObjectRef` | `CPools` | `0x3298f0` | `0x675d24` | No | Yes | GetObjectRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949db0` | — | — | DATA | No | Yes |
| `0x331a0c` | GettPoolObjRef | — | COMPUTED_CALL | Yes | Yes |
| `0x87bf58` | — | — | INDIRECTION | No | Yes |
| `0x8def70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x675d28` | GettPoolObjRef | GettPoolObjRef | — | CONDITIONAL_JUMP | No | Yes |
