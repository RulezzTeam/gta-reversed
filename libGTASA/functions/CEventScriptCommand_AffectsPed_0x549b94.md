# Function: `AffectsPed`

> **Qualified Name:** `CEventScriptCommand::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549b94` |
| **Signature** | `bool AffectsPed(CEventScriptCommand * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x549b94` .. `0x549bcf` |

## Function Metadata

**Comment:**

Events.cpp:5769
DWARF DIE: 7bb3fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventScriptCommand * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549b94
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: bool AffectsPed(CEventScriptCommand * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5769
   DWARF DIE: 7bb3fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventScriptCommand * this, CPed * pPed) */

bool __thiscall CEventScriptCommand::AffectsPed(CEventScriptCommand *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(pPed);
  if (bVar1) {
    bVar1 = true;
  }
  else {
    bVar1 = this->m_bAcceptWhenDead != false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549ba8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x549bac` | **CBRANCH** | `` | `(ram, 0x549bb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x549bb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x549bb4` | **BRANCH** | `` | `(ram, 0x549bc4, 1)` | Unconditional jump to target address |
| 4 | `0x549bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x549bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x549bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x549bc4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x549bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x549bcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 98 | 98 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 46 | 93 | 47 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 78 | 93 | 15 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 94 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventScriptCommand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x549bc4 | COPY@0x549bcc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549b94 | — |
| block_1 | BlockNode | B1 | 0x549bb8 | — |
| block_2 | BlockNode | B2 | 0x549bb0 | — |
| block_3 | BlockNode | B3 | 0x549bc4 | — |
| stmt_0 | StmtNode | call | 0x549ba8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x549bac | 1 |
| expr_3 | ExprNode | None (ram, 0x549bb8, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x549bb0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x549bb4 | 3 |
| expr_7 | ExprNode | None (ram, 0x549bc4, 1) | — | — |
| stmt_8 | StmtNode | load | 0x549bb8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x549bb8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x549bbc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x549bc4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x549bcc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x549bcc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549ba8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x549bac | if ((register, 0x4000, 1)) goto (ram, 0x549bb8, 1) |  | (ram, 0x549bb8, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x549bb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x549bb4 | branch((ram, 0x549bc4, 1)) |  | (ram, 0x549bc4, 1) | inferred |
| 4 | 0x549bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x549bb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x549bbc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x549bc4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 8 | 0x549bcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x549bcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x549b94\n0x549bac"]
    BB1["Block 1\n0x549bb8\n0x549bc0"]
    BB2["Block 2\n0x549bb0\n0x549bb4"]
    BB3["Block 3\n0x549bc4\n0x549bcc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549b94 | 0x549bac | 0 | 2 |
| 1 | 0x549bb8 | 0x549bc0 | 1 | 1 |
| 2 | 0x549bb0 | 0x549bb4 | 1 | 1 |
| 3 | 0x549bc4 | 0x549bcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x549b94\n0x549baf"]
    BB1["Block 1\n0x549bb0\n0x549bb7"]
    BB2["Block 2\n0x549bb8\n0x549bc3"]
    BB3["Block 3\n0x549bc4\n0x549bcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549b94 | 0x549baf | 7 |
| 1 | 0x549bb0 | 0x549bb7 | 2 |
| 2 | 0x549bb8 | 0x549bc3 | 3 |
| 3 | 0x549bc4 | 0x549bcf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x549ba8` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8746a0` | — | — | INDIRECTION | No | Yes |
| `0x8bffe0` | — | — | DATA | No | Yes |
| `0x92de20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScriptCommand::AffectsPed | CEventScriptCommand | WRITE | Yes | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
