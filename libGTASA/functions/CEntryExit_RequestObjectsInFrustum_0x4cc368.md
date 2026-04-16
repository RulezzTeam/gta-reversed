# Function: `RequestObjectsInFrustum`

> **Qualified Name:** `CEntryExit::RequestObjectsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc368` |
| **Signature** | `void RequestObjectsInFrustum(CEntryExit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4cc368` .. `0x4cc3ab` |

## Function Metadata

**Comment:**

entryexits.cpp:1442
DWARF DIE: 548f71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RequestObjectsInFrustum(CEntryExit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc368
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void RequestObjectsInFrustum(CEntryExit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestObjectsInDirection @ 0x324d50 | CRenderer
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* entryexits.cpp:1442
   DWARF DIE: 548f71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RequestObjectsInFrustum(CEntryExit * this) */

void __thiscall CEntryExit::RequestObjectsInFrustum(CEntryExit *this)

{
  RwV3d local_20;
  
                    /* Unresolved local var: CVector spawn@[???] */
  local_20.x = ms_spawnPoint->spawnx;
  local_20.y = ms_spawnPoint->spawny;
  local_20.z = ms_spawnPoint->spawnz;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CRenderer::RequestObjectsInDirection((CVector *)&local_20,this->spawnrot,0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc368` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4cc384` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(ram, 0xa81f58, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cc384` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(ram, 0xa81f58, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cc384` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 4 | `0x4cc384` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 5 | `0x4cc384` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 6 | `0x4cc388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4cc388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4cc394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4cc394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4cc39c` | **CALL** | `` | `(ram, 0x324d50, 8), (unique, 0x10000041, 8), (register, 0x5000, 4), (...` | Direct function call |
| 11 | `0x4cc39c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x4048, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cc39c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cc39c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cc39c` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 15 | `0x4cc3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x4cc3a8` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |
| local_20 | (register, 0x4048, 8) | ? | — | 73 | 85 | 12 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc368 | — |
| stmt_0 | StmtNode | assignment | 0x4cc368 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc384 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (ram, 0xa81f58, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc384 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (ram, 0xa81f58, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cc384 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4cc384 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4cc384 | 5 |
| expr_11 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4cc388 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cc388 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f58, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4cc394 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc394 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4cc39c | 10 |
| expr_21 | ExprNode | None (ram, 0x324d50, 8), (unique, 0x10000041, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x4cc39c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe0, 8) (register, 0x4048, 8), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cc39c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc39c | 13 |
| expr_27 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc39c | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (register, 0x8, 8) | — | — |
| stmt_30 | StmtNode | return | 0x4cc3a8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc3a8 | 16 |
| expr_33 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc368 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x4cc384 | (unique, 0x10000031, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x20, 8)) | (unique, 0x10000031, 8) | (ram, 0xa81f58, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4cc384 | (unique, 0x10000039, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x24, 8)) | (unique, 0x10000039, 8) | (ram, 0xa81f58, 8), (const, 0x24, 8) | inferred |
| 3 | 0x4cc384 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 4 | 0x4cc384 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 5 | 0x4cc384 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 6 | 0x4cc388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4cc388 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f58, 8), (const, 0x28, 8) | inferred |
| 8 | 0x4cc394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4cc394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x4cc39c | (ram, 0x324d50, 8)((unique, 0x10000041, 8), (register, 0x5000, 4), (const, 0x20, 4)) |  | (ram, 0x324d50, 8), (unique, 0x10000041, 8), (register, 0x5000, 4),... | inferred |
| 11 | 0x4cc39c | (stack, 0xffffffffffffffe0, 8) = indirect((register, 0x4048, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x4048, 8), (const, 0x25, 4) | inferred |
| 12 | 0x4cc39c | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 13 | 0x4cc39c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x25, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x25, 4) | inferred |
| 14 | 0x4cc39c | (unique, 0x10000041, 8) = cast((register, 0x8, 8)) | (unique, 0x10000041, 8) | (register, 0x8, 8) | inferred |
| 15 | 0x4cc3a8 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x4cc3a8 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc368\n0x4cc3a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc368 | 0x4cc3a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc368\n0x4cc3ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc368 | 0x4cc3ab | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestObjectsInFrustum["RequestObjectsInFrustum"]
    RequestObjectsInDirection_callee["RequestObjectsInDirection"]
    RequestObjectsInFrustum -->|"call"| RequestObjectsInDirection_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestObjectsInDirection` | `CRenderer` | `0x324d50` | `0x4cc39c` | No | Yes | RequestObjectsInDirection |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c70` | — | — | INDIRECTION | No | Yes |
| `0x8b5088` | — | — | DATA | No | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

