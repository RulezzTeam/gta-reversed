# Function: `AskForObjectToBeRenderedInGlass`

> **Qualified Name:** `CGlass::AskForObjectToBeRenderedInGlass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d14c8` |
| **Signature** | `void AskForObjectToBeRenderedInGlass(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7d14c8` .. `0x7d14f3` |

## Function Metadata

**Comment:**

glass.cpp:782
DWARF DIE: 12377c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d14c8
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void AskForObjectToBeRenderedInGlass(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: CEntity * | CEntity
 */

/* glass.cpp:782
   DWARF DIE: 12377c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGlass::AskForObjectToBeRenderedInGlass(CEntity *pEntity)

{
  ulong uVar1;
  
  uVar1 = (ulong)NumGlassEntities;
  if (NumGlassEntities < 0x1f) {
    NumGlassEntities = NumGlassEntities + 1;
    apEntitiesToBeRendered[uVar1] = pEntity;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d14d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xde1b80, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7d14d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xde1b80, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 2 | `0x7d14d8` | **CBRANCH** | `` | `(ram, 0x7d14f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7d14e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde1b80, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x7d14ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x7d14ec` | **INDIRECT** | `(ram, 0xde1b80, 4)` | `(unique, 0x22f00, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d14ec` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xde1b88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d14ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7d14f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7d14f0` | **COPY** | `(ram, 0xde1b80, 4)` | `(ram, 0xde1b80, 4)` | Direct copy/assignment of a value |
| 10 | `0x7d14f0` | **MULTIEQUAL** | `(ram, 0xde1b80, 4)` | `(ram, 0xde1b80, 4), (ram, 0xde1b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 8) | ? | — | 5 | 67 | 62 |
| pEntity | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d14c8 | — |
| block_1 | BlockNode | B1 | 0x7d14dc | — |
| block_2 | BlockNode | B2 | 0x7d14f0 | — |
| stmt_0 | StmtNode | assignment | 0x7d14d0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xde1b80, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d14d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (ram, 0xde1b80, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7d14d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x7d14f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d14e4 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde1b80, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | store | 0x7d14ec | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d14ec | 5 |
| expr_11 | ExprNode | (ram, 0xde1b80, 4) (unique, 0x22f00, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d14ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xde1b88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d14ec | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | return | 0x7d14f0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d14f0 | 9 |
| expr_19 | ExprNode | (ram, 0xde1b80, 4) (ram, 0xde1b80, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d14f0 | 10 |
| expr_21 | ExprNode | (ram, 0xde1b80, 4) (ram, 0xde1b80, 4), (ram, 0xde1b80, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d14d0 | (register, 0x4048, 8) = int_zext((ram, 0xde1b80, 4)) | (register, 0x4048, 8) | (ram, 0xde1b80, 4) | inferred |
| 1 | 0x7d14d8 | (unique, 0x1d00, 1) = int_less((ram, 0xde1b80, 4), (const, 0x1f, 4)) | (unique, 0x1d00, 1) | (ram, 0xde1b80, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x7d14d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7d14f0, 1) |  | (ram, 0x7d14f0, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7d14e4 | (unique, 0x22f00, 4) = (ram, 0xde1b80, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xde1b80, 4), (const, 0x1, 4) | exact |
| 4 | 0x7d14ec | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 5 | 0x7d14ec | (ram, 0xde1b80, 4) = indirect((unique, 0x22f00, 4), (const, 0x24, 4)) | (ram, 0xde1b80, 4) | (unique, 0x22f00, 4), (const, 0x24, 4) | inferred |
| 6 | 0x7d14ec | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xde1b88, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xde1b88, 8) | inferred |
| 7 | 0x7d14ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7d14f0 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7d14f0 | (ram, 0xde1b80, 4) = copy((ram, 0xde1b80, 4)) | (ram, 0xde1b80, 4) | (ram, 0xde1b80, 4) | inferred |
| 10 | 0x7d14f0 | (ram, 0xde1b80, 4) = phi((ram, 0xde1b80, 4), (ram, 0xde1b80, 4)) | (ram, 0xde1b80, 4) | (ram, 0xde1b80, 4), (ram, 0xde1b80, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d14c8\n0x7d14d8"]
    BB1["Block 1\n0x7d14dc\n0x7d14ec"]
    BB2["Block 2\n0x7d14f0\n0x7d14f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d14c8 | 0x7d14d8 | 0 | 2 |
| 1 | 0x7d14dc | 0x7d14ec | 1 | 1 |
| 2 | 0x7d14f0 | 0x7d14f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d14c8\n0x7d14db"]
    BB1["Block 1\n0x7d14dc\n0x7d14ef"]
    BB2["Block 2\n0x7d14f0\n0x7d14f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d14c8 | 0x7d14db | 5 |
| 1 | 0x7d14dc | 0x7d14ef | 5 |
| 2 | 0x7d14f0 | 0x7d14f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AskForObjectToBeRenderedInGlass["AskForObjectToBeRenderedInGlass"]
    AskForObjectToBeRenderedInGlass_caller["AskForObjectToBeRenderedInGlass"]
    AskForObjectToBeRenderedInGlass_caller --> AskForObjectToBeRenderedInGlass
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AskForObjectToBeRenderedInGlass` | `CGlass` | `0x32d640` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947bd0` | — | — | DATA | No | Yes |
| `0x32d64c` | CGlass::AskForObjectToBeRenderedInGlass | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x886580` | — | — | INDIRECTION | No | Yes |
| `0x90a540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGlass::AskForObjectToBeRenderedInGlass | CGlass | DATA | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

