# Function: `BoneNode_c`

> **Qualified Name:** `BoneNode_c::BoneNode_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1990` |
| **Signature** | `void BoneNode_c(BoneNode_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6d1990` .. `0x6d19b3` |

## Function Metadata

**Comment:**

BoneNode.cpp:98
DWARF DIE: e4aa24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BoneNode_c(BoneNode_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1990
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void BoneNode_c(BoneNode_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* BoneNode.cpp:98
   DWARF DIE: e4aa24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BoneNode_c(BoneNode_c * this) */

void __thiscall BoneNode_c::BoneNode_c(BoneNode_c *this)

{
  ListItem_c::ListItem_c(&this->super_ListItem_c);
  List_c::List_c(&this->m_childList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d19a0` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 1 | `0x6d19a0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d19a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d19b0` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x6d19b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |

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
| block_0 | BlockNode | B0 | 0x6d1990 | — |
| stmt_0 | StmtNode | call | 0x6d19a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d19a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d19a8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d19b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6d19b0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d19a0 | (ram, 0x31d6b0, 8)((unique, 0x1000001a, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x1000001a, 8) | inferred |
| 1 | 0x6d19a0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6d19a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x6d19b0 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6d19b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1990\n0x6d19b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1990 | 0x6d19b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1990\n0x6d19b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1990 | 0x6d19b3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BoneNode_c["BoneNode_c"]
    ListItem_c_callee["ListItem_c"]
    BoneNode_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    BoneNode_c -->|"call"| List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6d19a0` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x6d19b0` | No | Yes | List_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e580` | — | — | INDIRECTION | No | Yes |
| `0x8e8e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BoneNode_c::BoneNode_c | BoneNode_c | WRITE | Yes | Yes |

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

