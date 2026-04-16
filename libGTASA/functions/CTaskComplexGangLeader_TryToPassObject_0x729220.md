# Function: `TryToPassObject`

> **Qualified Name:** `CTaskComplexGangLeader::TryToPassObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729220` |
| **Signature** | `CPed * TryToPassObject(CPed * pPed, CPedGroup * pPedGroup)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x729220` .. `0x72927f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:834
DWARF DIE: f95e73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729220
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: CPed * TryToPassObject(CPed * pPed, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClosestGroupPed @ 0x319ed0 | CPedGroup
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: float | float
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:834
   DWARF DIE: f95e73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPed * CTaskComplexGangLeader::TryToPassObject(CPed *pPed,CPedGroup *pPedGroup)

{
  bool bVar1;
  CPed *pCVar2;
  float local_24;
  
                    /* Unresolved local var: float distSqr@[???]
                       Unresolved local var: CPed * pClosestPed@[???] */
  pCVar2 = CPedGroup::GetClosestGroupPed(pPedGroup,pPed,&local_24);
  if (((pCVar2 == (CPed *)0x0) || (4.0 <= local_24)) || (bVar1 = CPed::IsPlayer(pPed), bVar1)) {
    pCVar2 = (CPed *)0x0;
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x729240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ed0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 2 | `0x729240` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x729248` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x729248` | **CBRANCH** | `` | `(ram, 0x729268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x729254` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than-or-equal |
| 6 | `0x729258` | **CBRANCH** | `` | `(ram, 0x729268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x729260` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x729264` | **CBRANCH** | `` | `(ram, 0x72926c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x729268` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x72926c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 11 | `0x72926c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x72927c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 217 | 217 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 214 | 217 | 3 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 62 | 67 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 31 | 169 | 138 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 69 | 169 | 100 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 68 | 169 | 101 |
| pPed | (register, 0x4000, 8) | ? | — | 31 | 62 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CPed * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4098, 8) | 0x72926c | COPY@0x72926c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729220 | — |
| block_1 | BlockNode | B1 | 0x72924c | — |
| block_2 | BlockNode | B2 | 0x72925c | — |
| block_3 | BlockNode | B3 | 0x729268 | — |
| block_4 | BlockNode | B4 | 0x72926c | — |
| stmt_0 | StmtNode | assignment | 0x729234 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x729240 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x319ed0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x729240 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x729248 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x729248 | 4 |
| expr_9 | ExprNode | None (ram, 0x729268, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x729254 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x40800000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x729258 | 6 |
| expr_13 | ExprNode | None (ram, 0x729268, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x729260 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x729264 | 8 |
| expr_17 | ExprNode | None (ram, 0x72926c, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x729268 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72926c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72926c | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | return | 0x72927c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x729240 | (register, 0x4000, 8) = (ram, 0x319ed0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319ed0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 2 | 0x729240 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x729248 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x729248 | if ((unique, 0x31600, 1)) goto (ram, 0x729268, 1) |  | (ram, 0x729268, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x729254 | (register, 0x100, 1) = float_lessequal((const, 0x40800000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x100, 1) | (const, 0x40800000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 6 | 0x729258 | if ((register, 0x100, 1)) goto (ram, 0x729268, 1) |  | (ram, 0x729268, 1), (register, 0x100, 1) | inferred |
| 7 | 0x729260 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x729264 | if ((register, 0x4000, 1)) goto (ram, 0x72926c, 1) |  | (ram, 0x72926c, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x729268 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x72926c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x72926c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x72927c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x729220\n0x729248"]
    BB1["Block 1\n0x72924c\n0x729258"]
    BB2["Block 2\n0x72925c\n0x729264"]
    BB3["Block 3\n0x729268\n0x729268"]
    BB4["Block 4\n0x72926c\n0x72927c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729220 | 0x729248 | 0 | 2 |
| 1 | 0x72924c | 0x729258 | 1 | 2 |
| 2 | 0x72925c | 0x729264 | 1 | 2 |
| 3 | 0x729268 | 0x729268 | 3 | 1 |
| 4 | 0x72926c | 0x72927c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x729220\n0x72924b"]
    BB1["Block 1\n0x72924c\n0x72925b"]
    BB2["Block 2\n0x72925c\n0x729267"]
    BB3["Block 3\n0x729268\n0x72926b"]
    BB4["Block 4\n0x72926c\n0x72927f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729220 | 0x72924b | 11 |
| 1 | 0x72924c | 0x72925b | 4 |
| 2 | 0x72925c | 0x729267 | 3 |
| 3 | 0x729268 | 0x72926b | 1 |
| 4 | 0x72926c | 0x72927f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319ed0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToPassObject["TryToPassObject"]
    GetClosestGroupPed_callee["GetClosestGroupPed"]
    TryToPassObject -->|"call"| GetClosestGroupPed_callee
    IsPlayer_callee["IsPlayer"]
    TryToPassObject -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClosestGroupPed` | `CPedGroup` | `0x319ed0` | `0x729240` | No | Yes | GetClosestGroupPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x729260` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882338` | — | — | INDIRECTION | No | Yes |
| `0x8f8920` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
