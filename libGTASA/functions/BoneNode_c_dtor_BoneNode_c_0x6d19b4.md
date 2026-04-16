# Function: `~BoneNode_c`

> **Qualified Name:** `BoneNode_c::~BoneNode_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d19b4` |
| **Signature** | `void ~BoneNode_c(BoneNode_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6d19b4` .. `0x6d19db` |

## Function Metadata

**Comment:**

BoneNode.cpp:106
DWARF DIE: e4aa45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~BoneNode_c(BoneNode_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d19b4
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void ~BoneNode_c(BoneNode_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* BoneNode.cpp:106
   DWARF DIE: e4aa45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~BoneNode_c(BoneNode_c * this) */

void __thiscall BoneNode_c::~BoneNode_c(BoneNode_c *this)

{
  List_c::~List_c(&this->m_childList);
  ListItem_c::~ListItem_c(&this->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d19c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d19c8` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6d19d8` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 3 | `0x6d19d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x6d19d8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNode_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d19b4 | — |
| stmt_0 | StmtNode | assignment | 0x6d19c4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d19c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6d19d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6d19d8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d19d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d19c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 1 | 0x6d19c8 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6d19d8 | (ram, 0x3281d0, 8)((unique, 0x1000001a, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x1000001a, 8) | inferred |
| 3 | 0x6d19d8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x6d19d8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d19b4\n0x6d19d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d19b4 | 0x6d19d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d19b4\n0x6d19db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d19b4 | 0x6d19db | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _BoneNode_c["~BoneNode_c"]
    _List_c_callee["~List_c"]
    _BoneNode_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _BoneNode_c -->|"call"| _ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x6d19c8` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6d19d8` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e588` | — | — | INDIRECTION | No | Yes |
| `0x8e8ea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BoneNode_c::~BoneNode_c | BoneNode_c | WRITE | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

