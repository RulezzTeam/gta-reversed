# Function: `AbortArmIK`

> **Qualified Name:** `CTaskComplexBeInCouple::AbortArmIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751eec` |
| **Signature** | `void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x751eec` .. `0x751f77` |

## Function Metadata

**Comment:**

TaskPartner.cpp:2391
DWARF DIE: 101bb55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x751eec
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:2391
   DWARF DIE: 101bb55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AbortArmIK(CTaskComplexBeInCouple * this, CPed * pPed) */

void __thiscall CTaskComplexBeInCouple::AbortArmIK(CTaskComplexBeInCouple *this,CPed *pPed)

{
  bool8 bVar1;
  
  bVar1 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
  if (bVar1 != '\0') {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,0xfa);
  }
  bVar1 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
  if (bVar1 != '\0') {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751f0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000026, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 1 | `0x751f0c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x751f14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x751f14` | **CBRANCH** | `` | `(ram, 0x751f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x751f2c` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000002e, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 5 | `0x751f2c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x751f40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000036, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 7 | `0x751f40` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x751f48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x751f48` | **CBRANCH** | `` | `(ram, 0x751f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x751f68` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x1000003e, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 11 | `0x751f68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x751f68` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x751f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 27 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 47 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 64 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeInCouple * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x751eec | — |
| block_1 | BlockNode | B1 | 0x751f18 | — |
| block_2 | BlockNode | B2 | 0x751f30 | — |
| block_3 | BlockNode | B3 | 0x751f6c | — |
| block_4 | BlockNode | B4 | 0x751f4c | — |
| stmt_0 | StmtNode | call | 0x751f0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000026, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x751f0c | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x751f14 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x751f14 | 3 |
| expr_7 | ExprNode | None (ram, 0x751f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x751f2c | 4 |
| expr_9 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000002e, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x751f2c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_12 | StmtNode | call | 0x751f40 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000036, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x751f40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x751f48 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x751f48 | 9 |
| expr_19 | ExprNode | None (ram, 0x751f6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x751f68 | 10 |
| expr_21 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x1000003e, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_22 | StmtNode | return | 0x751f68 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x751f68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_26 | StmtNode | return | 0x751f74 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751f0c | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000026, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000026, 8), (const, 0x0, 4), (regi... | inferred |
| 1 | 0x751f0c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 2 | 0x751f14 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x751f14 | if ((unique, 0x31500, 1)) goto (ram, 0x751f30, 1) |  | (ram, 0x751f30, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x751f2c | (ram, 0x329f30, 8)((unique, 0x1000002e, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000002e, 8), (const, 0x0, 4), (regi... | inferred |
| 5 | 0x751f2c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 6 | 0x751f40 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000036, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000036, 8), (const, 0x1, 4), (regi... | inferred |
| 7 | 0x751f40 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 8 | 0x751f48 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 9 | 0x751f48 | if ((unique, 0x31500, 1)) goto (ram, 0x751f6c, 1) |  | (ram, 0x751f6c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x751f68 | (ram, 0x329f30, 8)((unique, 0x1000003e, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x329f30, 8), (unique, 0x1000003e, 8), (const, 0x1, 4), (regi... | inferred |
| 11 | 0x751f68 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x751f68 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 13 | 0x751f74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x751eec\n0x751f14"]
    BB1["Block 1\n0x751f18\n0x751f2c"]
    BB2["Block 2\n0x751f30\n0x751f48"]
    BB3["Block 3\n0x751f6c\n0x751f74"]
    BB4["Block 4\n0x751f4c\n0x751f68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751eec | 0x751f14 | 0 | 2 |
| 1 | 0x751f18 | 0x751f2c | 1 | 1 |
| 2 | 0x751f30 | 0x751f48 | 2 | 2 |
| 3 | 0x751f6c | 0x751f74 | 1 | 0 |
| 4 | 0x751f4c | 0x751f68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x751eec\n0x751f17"]
    BB1["Block 1\n0x751f18\n0x751f2f"]
    BB2["Block 2\n0x751f30\n0x751f4b"]
    BB3["Block 3\n0x751f4c\n0x751f6b"]
    BB4["Block 4\n0x751f6c\n0x751f77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x751eec | 0x751f17 | 11 |
| 1 | 0x751f18 | 0x751f2f | 6 |
| 2 | 0x751f30 | 0x751f4b | 7 |
| 3 | 0x751f4c | 0x751f6b | 8 |
| 4 | 0x751f6c | 0x751f77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInCouple * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortArmIK["AbortArmIK"]
    IsArmPointing_callee["IsArmPointing"]
    AbortArmIK -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    AbortArmIK -->|"call"| AbortPointArm_callee
    IsArmPointing_callee["IsArmPointing"]
    AbortArmIK -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    AbortArmIK -->|"call"| AbortPointArm_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x751f0c` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x751f2c` | No | Yes | AbortPointArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x751f40` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x751f68` | No | Yes | AbortPointArm |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b18` | — | — | INDIRECTION | No | Yes |
| `0x8fed48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexBeInCouple::AbortArmIK | CTaskComplexBeInCouple | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
