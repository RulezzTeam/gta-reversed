# Function: `GetBoneNode`

> **Qualified Name:** `BoneNodeManager_c::GetBoneNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2464` |
| **Signature** | `BoneNode_c * GetBoneNode(BoneNodeManager_c * this)` |
| **Return Type** | `BoneNode_c *` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d2464` .. `0x6d246b` |

## Function Metadata

**Comment:**

BoneNode.cpp:758
DWARF DIE: e4b967
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: BoneNode_c * GetBoneNode(BoneNodeManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2464
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: BoneNode_c * GetBoneNode(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

/* BoneNode.cpp:758
   DWARF DIE: e4b967
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: BoneNode_c * GetBoneNode(BoneNodeManager_c * this) */

BoneNode_c * __thiscall BoneNodeManager_c::GetBoneNode(BoneNodeManager_c *this)

{
  BoneNode_c *pBVar1;
  
  pBVar1 = (BoneNode_c *)List_c::RemoveHead(&this->m_boneNodePool);
  return pBVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2464` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2468` | **CALL** | `(unique, 0x10000011, 8)` | `(ram, 0x31fa60, 8), (unique, 0x23a00, 8)` | Direct function call |
| 2 | `0x6d2468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x6d2468` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBVar1 | (register, 0x4000, 8) | ? | — | 9 | 17 | 8 |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pBVar1 | BoneNode_c * | (register, 0x4000, 8) |
| this | BoneNodeManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2464 | — |
| stmt_0 | StmtNode | assignment | 0x6d2464 | 0 |
| expr_1 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d2468 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (ram, 0x31fa60, 8), (unique, 0x23a00, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d2468 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2468 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000011, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2464 | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 1 | 0x6d2468 | (unique, 0x10000011, 8) = (ram, 0x31fa60, 8)((unique, 0x23a00, 8)) | (unique, 0x10000011, 8) | (ram, 0x31fa60, 8), (unique, 0x23a00, 8) | inferred |
| 2 | 0x6d2468 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6d2468 | (register, 0x4000, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4000, 8) | (unique, 0x10000011, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2464\n0x6d2468"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2464 | 0x6d2468 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2464\n0x6d246b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2464 | 0x6d246b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fa60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoneNode["GetBoneNode"]
    GetBoneNode_caller["GetBoneNode"]
    GetBoneNode_caller --> GetBoneNode
    RemoveHead_callee["RemoveHead"]
    GetBoneNode -->|"call"| RemoveHead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoneNode` | `BoneNodeManager_c` | `0x3219d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x6d2468` | No | Yes | RemoveHead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d98` | — | — | DATA | No | Yes |
| `0x3219dc` | BoneNodeManager_c::GetBoneNode | BoneNodeManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e630` | — | — | INDIRECTION | No | Yes |
| `0x8e9128` | — | — | DATA | No | Yes |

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

