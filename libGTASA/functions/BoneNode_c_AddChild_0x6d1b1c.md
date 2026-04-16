# Function: `AddChild`

> **Qualified Name:** `BoneNode_c::AddChild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1b1c` |
| **Signature** | `void AddChild(BoneNode_c * this, BoneNode_c * pChildBoneNode)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6d1b1c` .. `0x6d1b2b` |

## Function Metadata

**Comment:**

BoneNode.cpp:144
DWARF DIE: e4ab98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddChild(BoneNode_c * this, BoneNode_c * pChildBoneNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1b1c
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void AddChild(BoneNode_c * this, BoneNode_c * pChildBoneNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* BoneNode.cpp:144
   DWARF DIE: e4ab98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddChild(BoneNode_c * this, BoneNode_c * pChildBoneNode) */

void __thiscall BoneNode_c::AddChild(BoneNode_c *this,BoneNode_c *pChildBoneNode)

{
  pChildBoneNode->m_parent = this;
  List_c::AddItem(&this->m_childList,&pChildBoneNode->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d1b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2 | `0x6d1b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d1b28` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000019, 8)` | Direct function call |
| 4 | `0x6d1b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x6d1b28` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pChildBoneNode | (register, 0x4008, 8) | ? | — | 26 | 27 | 1 |
| this | (register, 0x4000, 8) | ? | — | 8 | 25 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pChildBoneNode | BoneNode_c * | 1 |
| this | BoneNode_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1b1c | — |
| stmt_0 | StmtNode | assignment | 0x6d1b1c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6d1b20 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1b20 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d1b28 | 3 |
| expr_7 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000019, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6d1b28 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d1b28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1b1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 1 | 0x6d1b20 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 2 | 0x6d1b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 3 | 0x6d1b28 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x10000019, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000019, 8) | inferred |
| 4 | 0x6d1b28 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x6d1b28 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b1c\n0x6d1b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1b1c | 0x6d1b28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b1c\n0x6d1b2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1b1c | 0x6d1b2b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pChildBoneNode | BoneNode_c * |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddChild["AddChild"]
    AddChild_caller["AddChild"]
    AddChild_caller --> AddChild
    AddItem_callee["AddItem"]
    AddChild -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddChild` | `BoneNode_c` | `0x323080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d1b28` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428f0` | — | — | DATA | No | Yes |
| `0x32308c` | BoneNode_c::AddChild | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5a0` | — | — | INDIRECTION | No | Yes |
| `0x8e8ef8` | — | — | DATA | No | Yes |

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

