# Function: `GetModelFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560dcc` |
| **Signature** | `CBaseModelInfo * GetModelFromName(char * pName)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x560dcc` .. `0x560ddf` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:57
DWARF DIE: 824114
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560dcc
 * Signature: CBaseModelInfo * GetModelFromName(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: char * | char
 */

/* AnimBlendAssocGroup.cpp:57
   DWARF DIE: 824114
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CBaseModelInfo * GetModelFromName(char *pName)

{
  CBaseModelInfo *pCVar1;
  
                    /* Begin: inline void ResetModelInfoSearch(void) */
  CModelInfo::ms_lastPositionSearched = 0;
  pCVar1 = CModelInfo::GetModelInfo(pName,(int32 *)0x0);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560dd8` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x560ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 2 | `0x560ddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x560ddc` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x560ddc` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 7 | 8 | 1 |
| pName | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CBaseModelInfo * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560dcc | — |
| stmt_0 | StmtNode | assignment | 0x560dd8 | 0 |
| expr_1 | ExprNode | (ram, 0xc8d7e0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x560ddc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x560ddc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560ddc | 3 |
| expr_7 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x560ddc | 4 |
| expr_9 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560dd8 | (ram, 0xc8d7e0, 4) = copy((const, 0x0, 4)) | (ram, 0xc8d7e0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x560ddc | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x560ddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x560ddc | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x7, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x7, 4) | inferred |
| 4 | 0x560ddc | (ram, 0xc8d7e0, 4) = copy((ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560dcc\n0x560ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560dcc | 0x560ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560dcc\n0x560ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560dcc | 0x560ddf | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelFromName["GetModelFromName"]
    GetModelInfo_callee["GetModelInfo"]
    GetModelFromName -->|"call"| GetModelInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x560ddc` | No | Yes | GetModelInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875b90` | — | — | INDIRECTION | No | Yes |
| `0x8c4be8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | GetModelFromName | — | DATA | Yes | Yes |
