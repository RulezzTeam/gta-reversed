# Function: `Exit`

> **Qualified Name:** `BoneNodeManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2410` |
| **Signature** | `void Exit(BoneNodeManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d2410` .. `0x6d2417` |

## Function Metadata

**Comment:**

BoneNode.cpp:737
DWARF DIE: e4b88d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Exit(BoneNodeManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2410
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: void Exit(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

/* BoneNode.cpp:737
   DWARF DIE: e4b88d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Exit(BoneNodeManager_c * this) */

void __thiscall BoneNodeManager_c::Exit(BoneNodeManager_c *this)

{
  List_c::RemoveAll(&this->m_boneNodePool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2410` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2414` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23a00, 8)` | Direct function call |
| 2 | `0x6d2414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2410 | — |
| stmt_0 | StmtNode | assignment | 0x6d2410 | 0 |
| expr_1 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d2414 | 1 |
| expr_3 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23a00, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d2414 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2410 | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 1 | 0x6d2414 | (ram, 0x32cb90, 8)((unique, 0x23a00, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23a00, 8) | inferred |
| 2 | 0x6d2414 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2410\n0x6d2414"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2410 | 0x6d2414 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2410\n0x6d2417"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2410 | 0x6d2417 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `BoneNodeManager_c` | `0x31f830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6d2414` | No | Yes | RemoveAll |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940cc8` | — | — | DATA | No | Yes |
| `0x31f83c` | BoneNodeManager_c::Exit | BoneNodeManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e620` | — | — | INDIRECTION | No | Yes |
| `0x8e90f0` | — | — | DATA | No | Yes |

## Class Context: `BoneNodeManager_c`

```mermaid
classDiagram
    class BoneNodeManager_c {
        BoneNode_c[128] m_boneNodes
        List_c m_boneNodePool
        Init()
        Exit()
        GetBoneNode()
        Reset()
        ReturnBoneNode()
    }
    note "No inheritance relations found"
```

