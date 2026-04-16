# Function: `SetCutsceneAnimToLoop`

> **Qualified Name:** `CCutsceneMgr::SetCutsceneAnimToLoop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650234` |
| **Signature** | `void SetCutsceneAnimToLoop(char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x650234` .. `0x650263` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1865
DWARF DIE: beba39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650234
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void SetCutsceneAnimToLoop(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x31db30 | CAnimBlendAssocGroup
 * TYPE: char * | char
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* CutsceneMgr_overlay.cpp:1865
   DWARF DIE: beba39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::SetCutsceneAnimToLoop(char *pName)

{
  CAnimBlendStaticAssociation *pCVar1;
  
                    /* Unresolved local var: CAnimBlendStaticAssociation * pAnim@[???] */
  pCVar1 = CAnimBlendAssocGroup::GetAnimation(&ms_cutsceneAssociations,pName);
                    /* Begin: inline void SetFlag(CAnimBlendStaticAssociation * this, uint32 flag)
                        */
  pCVar1->m_bitsFlag = pCVar1->m_bitsFlag | 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65024c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db30, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x65024c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd43688, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x650250` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x650250` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x650254` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 5 | `0x650258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 6 | `0x650258` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x650260` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 13 | 50 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650234 | — |
| stmt_0 | StmtNode | call | 0x65024c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31db30, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x65024c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd43688, 8) | — | — |
| stmt_4 | StmtNode | load | 0x650250 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x650250 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x650254 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_10 | StmtNode | store | 0x650258 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x650258 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | return | 0x650260 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65024c | (register, 0x4000, 8) = (ram, 0x31db30, 8)((unique, 0x10000009, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31db30, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x65024c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd43688, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd43688, 8) | inferred |
| 2 | 0x650250 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x650250 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 4 | 0x650254 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 5 | 0x650258 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 6 | 0x650258 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 7 | 0x650260 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650234\n0x650260"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650234 | 0x650260 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650234\n0x650263"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650234 | 0x650263 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31db30, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCutsceneAnimToLoop["SetCutsceneAnimToLoop"]
    GetAnimation_callee["GetAnimation"]
    SetCutsceneAnimToLoop -->|"call"| GetAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x31db30` | `0x65024c` | No | Yes | GetAnimation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b288` | — | — | INDIRECTION | No | Yes |
| `0x8db7b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCutsceneMgr::SetCutsceneAnimToLoop | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

