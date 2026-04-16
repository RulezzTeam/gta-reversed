# Function: `PreRender`

> **Qualified Name:** `CAnimatedBuilding::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ac6c` |
| **Signature** | `void PreRender(CAnimatedBuilding * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimatedBuilding` |
| **Class** | `CAnimatedBuilding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x43ac6c` .. `0x43acaf` |

## Function Metadata

**Comment:**

Building.cpp:115
DWARF DIE: 26a09f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CAnimatedBuilding * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ac6c
 * Qualified namespace: CAnimatedBuilding
 * Class / struct (namespace): CAnimatedBuilding
 * Signature: void PreRender(CAnimatedBuilding * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x322d00 | CEntity
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * TYPE: CAnimatedBuilding * | CAnimatedBuilding
 */

/* Building.cpp:115
   DWARF DIE: 26a09f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CAnimatedBuilding * this) */

void __thiscall CAnimatedBuilding::PreRender(CAnimatedBuilding *this)

{
  if ((this->super_CBuilding).super_CEntity.m_pRwObject != (RwObject *)0x0) {
    CEntity::PreRender((CEntity *)this);
    CEntity::UpdateRwFrame((CEntity *)this);
    CEntity::UpdateRpHAnim((CEntity *)this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ac7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x43ac7c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43ac7c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43ac7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43ac80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x43ac80` | **CBRANCH** | `` | `(ram, 0x43aca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x43ac88` | **CALL** | `` | `(ram, 0x322d00, 8), (unique, 0x10000044, 8)` | Direct function call |
| 7 | `0x43ac88` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x43ac90` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 9 | `0x43ac90` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x43aca0` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10000054, 8)` | Direct function call |
| 11 | `0x43aca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x43aca0` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x43acac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 87 | 94 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimatedBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ac6c | — |
| block_1 | BlockNode | B1 | 0x43aca4 | — |
| block_2 | BlockNode | B2 | 0x43ac84 | — |
| stmt_0 | StmtNode | load | 0x43ac7c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43ac7c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43ac7c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43ac7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43ac80 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x43ac80 | 5 |
| expr_11 | ExprNode | None (ram, 0x43aca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x43ac88 | 6 |
| expr_13 | ExprNode | None (ram, 0x322d00, 8), (unique, 0x10000044, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43ac88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x43ac90 | 8 |
| expr_17 | ExprNode | None (ram, 0x329750, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43ac90 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x43aca0 | 10 |
| expr_21 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | return | 0x43aca0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43aca0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x43acac | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ac7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x43ac7c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43ac7c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43ac7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x20, 8) | inferred |
| 4 | 0x43ac80 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43ac80 | if ((unique, 0x31600, 1)) goto (ram, 0x43aca4, 1) |  | (ram, 0x43aca4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x43ac88 | (ram, 0x322d00, 8)((unique, 0x10000044, 8)) |  | (ram, 0x322d00, 8), (unique, 0x10000044, 8) | inferred |
| 7 | 0x43ac88 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x43ac90 | (ram, 0x329750, 8)((unique, 0x1000004c, 8)) |  | (ram, 0x329750, 8), (unique, 0x1000004c, 8) | inferred |
| 9 | 0x43ac90 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x43aca0 | (ram, 0x31fad0, 8)((unique, 0x10000054, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x10000054, 8) | inferred |
| 11 | 0x43aca0 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x43aca0 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x43acac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x43ac6c\n0x43ac80"]
    BB1["Block 1\n0x43aca4\n0x43acac"]
    BB2["Block 2\n0x43ac84\n0x43aca0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ac6c | 0x43ac80 | 0 | 2 |
| 1 | 0x43aca4 | 0x43acac | 1 | 0 |
| 2 | 0x43ac84 | 0x43aca0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x43ac6c\n0x43ac83"]
    BB1["Block 1\n0x43ac84\n0x43aca3"]
    BB2["Block 2\n0x43aca4\n0x43acaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ac6c | 0x43ac83 | 6 |
| 1 | 0x43ac84 | 0x43aca3 | 8 |
| 2 | 0x43aca4 | 0x43acaf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimatedBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d00, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    PreRender -->|"call"| UpdateRwFrame_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    PreRender -->|"call"| UpdateRpHAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CEntity` | `0x322d00` | `0x43ac88` | No | Yes | PreRender |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x43ac90` | No | Yes | UpdateRwFrame |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x43aca0` | No | Yes | UpdateRpHAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e0a8` | — | — | INDIRECTION | No | Yes |
| `0x8a5498` | — | — | DATA | No | Yes |
| `0x925008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimatedBuilding::PreRender | CAnimatedBuilding | WRITE | Yes | Yes |

## Class Context: `CAnimatedBuilding`

```mermaid
classDiagram
    class CAnimatedBuilding {
        CBuilding super_CBuilding
        virtual PreRender()
        virtual ~CAnimatedBuilding()
        virtual ProcessControl()
        virtual ProcessCollision()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924f68`
