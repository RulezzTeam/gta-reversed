# Function: `GetNumBoneNodesLeft`

> **Qualified Name:** `BoneNodeManager_c::GetNumBoneNodesLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2474` |
| **Signature** | `int32 GetNumBoneNodesLeft(BoneNodeManager_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d2474` .. `0x6d247b` |

## Function Metadata

**Comment:**

BoneNode.cpp:780
DWARF DIE: e4b9c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumBoneNodesLeft(BoneNodeManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2474
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: int32 GetNumBoneNodesLeft(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

/* BoneNode.cpp:780
   DWARF DIE: e4b9c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumBoneNodesLeft(BoneNodeManager_c * this) */

int32 __thiscall BoneNodeManager_c::GetNumBoneNodesLeft(BoneNodeManager_c *this)

{
  int32 iVar1;
  
  iVar1 = List_c::GetNumItems(&this->m_boneNodePool);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2474` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23a00, 8)` | Direct function call |
| 2 | `0x6d2478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x6d2478` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 8 | 17 | 9 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2474 | — |
| stmt_0 | StmtNode | assignment | 0x6d2474 | 0 |
| expr_1 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d2478 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x23a00, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d2478 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2478 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2474 | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 1 | 0x6d2478 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x23a00, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x23a00, 8) | inferred |
| 2 | 0x6d2478 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x6d2478 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2474\n0x6d2478"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2474 | 0x6d2478 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2474\n0x6d247b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2474 | 0x6d247b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumBoneNodesLeft["GetNumBoneNodesLeft"]
    GetNumItems_callee["GetNumItems"]
    GetNumBoneNodesLeft -->|"call"| GetNumItems_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x6d2478` | No | Yes | GetNumItems |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e640` | — | — | INDIRECTION | No | Yes |
| `0x8e9158` | — | — | DATA | No | Yes |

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

