# Function: `GetAnimAssociation`

> **Qualified Name:** `CAnimManager::GetAnimAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566b4c` |
| **Signature** | `CAnimBlendStaticAssociation * GetAnimAssociation(AssocGroupId groupId, char * pName)` |
| **Return Type** | `CAnimBlendStaticAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x566b4c` .. `0x566b63` |

## Function Metadata

**Comment:**

AnimManager.cpp:271
DWARF DIE: 8451c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566b4c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendStaticAssociation * GetAnimAssociation(AssocGroupId groupId, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x31db30 | CAnimBlendAssocGroup
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: char * | char
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* AnimManager.cpp:271
   DWARF DIE: 8451c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendStaticAssociation * CAnimManager::GetAnimAssociation(AssocGroupId groupId,char *pName)

{
  CAnimBlendStaticAssociation *pCVar1;
  
  pCVar1 = CAnimBlendAssocGroup::GetAnimation(ms_aAnimAssocGroups + groupId,pName);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566b54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x566b5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x566b60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db30, 8), (unique, 0x24100, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x566b60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x566b60` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x566b60` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 14 | 14 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 14 | 15 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | AssocGroupId | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566b4c | — |
| stmt_0 | StmtNode | assignment | 0x566b54 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566b5c | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x566b60 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31db30, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_6 | StmtNode | return | 0x566b60 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x566b60 | 4 |
| expr_9 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x566b60 | 5 |
| expr_11 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566b54 | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x566b5c | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 2 | 0x566b60 | (register, 0x4000, 8) = (ram, 0x31db30, 8)((unique, 0x24100, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31db30, 8), (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x566b60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x566b60 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe, 4) | inferred |
| 5 | 0x566b60 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566b4c\n0x566b60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566b4c | 0x566b60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566b4c\n0x566b63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566b4c | 0x566b63 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | AssocGroupId |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31db30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimAssociation["GetAnimAssociation"]
    GetAnimation_callee["GetAnimation"]
    GetAnimAssociation -->|"call"| GetAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x31db30` | `0x566b60` | No | Yes | GetAnimation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875f08` | — | — | INDIRECTION | No | Yes |
| `0x8c5a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAnimManager::GetAnimAssociation | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

