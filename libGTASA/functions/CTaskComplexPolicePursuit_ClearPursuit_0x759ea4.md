# Function: `ClearPursuit`

> **Qualified Name:** `CTaskComplexPolicePursuit::ClearPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759ea4` |
| **Signature** | `void ClearPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x759ea4` .. `0x759ee3` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1235
DWARF DIE: 104da6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759ea4
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: void ClearPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RemovePursuitCop @ 0x31cf30 | CWanted
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1235
   DWARF DIE: 104da6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearPursuit(CTaskComplexPolicePursuit * this, CPed * pPed) */

void __thiscall CTaskComplexPolicePursuit::ClearPursuit(CTaskComplexPolicePursuit *this,CPed *pPed)

{
  CPlayerPed *pCVar1;
  CWanted *this_00;
  
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CWanted * pWanted@[???] */
    this_00 = FindPlayerWanted(-1);
    CWanted::RemovePursuitCop(this_00,(CCopPed *)pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x759eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x759ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x759ebc` | **CBRANCH** | `` | `(ram, 0x759ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x759ec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x759ed4` | **CALL** | `` | `(ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 5 | `0x759ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x759ed4` | **CAST** | `(unique, 0x1000001c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x759ee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 35 | 11 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 85 | 85 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759ea4 | — |
| block_1 | BlockNode | B1 | 0x759ed8 | — |
| block_2 | BlockNode | B2 | 0x759ec0 | — |
| stmt_0 | StmtNode | call | 0x759eb8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x759ebc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x759ebc | 2 |
| expr_5 | ExprNode | None (ram, 0x759ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x759ec4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | call | 0x759ed4 | 4 |
| expr_9 | ExprNode | None (ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | return | 0x759ed4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x759ed4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | return | 0x759ee0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x759eb8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x759ebc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x759ebc | if ((unique, 0x31600, 1)) goto (ram, 0x759ed8, 1) |  | (ram, 0x759ed8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x759ec4 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x759ed4 | (ram, 0x31cf30, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8)) |  | (ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | inferred |
| 5 | 0x759ed4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x759ed4 | (unique, 0x1000001c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001c, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x759ee0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x759ea4\n0x759ebc"]
    BB1["Block 1\n0x759ed8\n0x759ee0"]
    BB2["Block 2\n0x759ec0\n0x759ed4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759ea4 | 0x759ebc | 0 | 2 |
| 1 | 0x759ed8 | 0x759ee0 | 1 | 0 |
| 2 | 0x759ec0 | 0x759ed4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x759ea4\n0x759ebf"]
    BB1["Block 1\n0x759ec0\n0x759ed7"]
    BB2["Block 2\n0x759ed8\n0x759ee3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759ea4 | 0x759ebf | 7 |
| 1 | 0x759ec0 | 0x759ed7 | 6 |
| 2 | 0x759ed8 | 0x759ee3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPolicePursuit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31cf30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPursuit["ClearPursuit"]
    FindPlayerPed_callee["FindPlayerPed"]
    ClearPursuit -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ClearPursuit -->|"call"| FindPlayerWanted_callee
    RemovePursuitCop_callee["RemovePursuitCop"]
    ClearPursuit -->|"call"| RemovePursuitCop_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x759eb8` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x759ec4` | No | Yes | FindPlayerWanted |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` | `0x759ed4` | No | Yes | RemovePursuitCop |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d48` | — | — | INDIRECTION | No | Yes |
| `0x8ff6f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPolicePursuit::ClearPursuit | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
