# Function: `PopAllScreens`

> **Qualified Name:** `MobileMenu::PopAllScreens`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456a40` |
| **Signature** | `void PopAllScreens(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x456a40` .. `0x456a7b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5459
DWARF DIE: 2ce992
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PopAllScreens(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x456a40
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void PopAllScreens(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTopScreen @ 0x454738 | MobileMenu
 * TYPE: uint | uint
 * TYPE: MobileMenu * | MobileMenu
 */

/* MobileMenu.cpp:5459
   DWARF DIE: 2ce992
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PopAllScreens(MobileMenu * this) */

void __thiscall MobileMenu::PopAllScreens(MobileMenu *this)

{
  uint uVar1;
  
                    /* Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  uVar1 = (this->screenStack).numEntries;
  while (uVar1 != 0) {
    RemoveTopScreen(this,true,false);
    uVar1 = (this->screenStack).numEntries;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x456a50` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x456a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x456a54` | **INT_NOTEQUAL** | `(unique, 0x1000000a, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x456a54` | **CBRANCH** | `` | `(ram, 0x456a70, 1), (unique, 0x1000000a, 1)` | Conditional branch based on boolean condition |
| 5 | `0x456a54` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x456a64` | **CALL** | `` | `(ram, 0x454738, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 7 | `0x456a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x456a68` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x456a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x456a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 20 | 101 | 81 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 18 | 101 | 83 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 101 | 72 |
| this | (register, 0x4000, 8) | ? | — | 27 | 104 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | 0x456a54 | INT_NOTEQUAL@0x456a54 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x456a40 | — |
| block_1 | BlockNode | B1 | 0x456a54 | — |
| block_2 | BlockNode | B2 | 0x456a58 | — |
| block_3 | BlockNode | B3 | 0x456a70 | — |
| stmt_0 | StmtNode | load | 0x456a50 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x456a50 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x456a50 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000b, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x456a54 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x456a54 | 4 |
| expr_9 | ExprNode | None (ram, 0x456a70, 1), (unique, 0x1000000a, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x456a54 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | call | 0x456a64 | 6 |
| expr_13 | ExprNode | None (ram, 0x454738, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x456a68 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x456a68 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x456a68 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001b, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | return | 0x456a78 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x456a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x456a50 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x456a50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000b, 8), (const, 0x4, 8) | inferred |
| 3 | 0x456a54 | (unique, 0x1000000a, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000000a, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x456a54 | if ((unique, 0x1000000a, 1)) goto (ram, 0x456a70, 1) |  | (ram, 0x456a70, 1), (unique, 0x1000000a, 1) | inferred |
| 5 | 0x456a54 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x456a64 | (ram, 0x454738, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x454738, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 7 | 0x456a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x456a68 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x456a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001b, 8), (const, 0x4, 8) | inferred |
| 10 | 0x456a78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x456a40\n0x456a54"]
    BB1["Block 1\n0x456a54\n0x456a54"]
    BB2["Block 2\n0x456a58\n0x456a6c"]
    BB3["Block 3\n0x456a70\n0x456a78"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456a40 | 0x456a54 | 0 | 1 |
| 1 | 0x456a54 | 0x456a54 | 2 | 2 |
| 2 | 0x456a58 | 0x456a6c | 1 | 1 |
| 3 | 0x456a70 | 0x456a78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x456a40\n0x456a57"]
    BB1["Block 1\n0x456a58\n0x456a6f"]
    BB2["Block 2\n0x456a70\n0x456a7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x456a40 | 0x456a57 | 6 |
| 1 | 0x456a58 | 0x456a6f | 6 |
| 2 | 0x456a70 | 0x456a7b | 3 |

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
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x454738, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopAllScreens["PopAllScreens"]
    RemoveTopScreen_callee["RemoveTopScreen"]
    PopAllScreens -->|"call"| RemoveTopScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTopScreen` | `MobileMenu` | `0x454738` | `0x456a64` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e900` | — | — | INDIRECTION | No | Yes |
| `0x8a7778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::PopAllScreens | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

