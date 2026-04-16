# Function: `CreateIKChain`

> **Qualified Name:** `CTaskSimpleIKChain::CreateIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7314` |
| **Signature** | `bool8 CreateIKChain(CTaskSimpleIKChain * this, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6f7314` .. `0x6f738f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5141
DWARF DIE: ee2265
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CreateIKChain(CTaskSimpleIKChain * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7314
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: bool8 CreateIKChain(CTaskSimpleIKChain * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIKChain @ 0x31dbc0 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5141
   DWARF DIE: ee2265
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CreateIKChain(CTaskSimpleIKChain * this, CPed * pPed) */

bool8 __thiscall CTaskSimpleIKChain::CreateIKChain(CTaskSimpleIKChain *this,CPed *pPed)

{
  IKChain_c *pIVar1;
  
  pIVar1 = IKChainManager_c::AddIKChain
                     (&g_ikChainMan,"",3,pPed,(int)this->m_effectorBoneTag,this->m_effectorVec,
                      (int)this->m_pivotBoneTag,this->m_pEntity,this->m_offsetBoneTag,
                      this->m_offsetPos,this->m_speed,3);
  this->m_pIKChain = pIVar1;
  return pIVar1 != (IKChain_c *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f732c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x6f732c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7330` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f7334` | **LOAD** | `(unique, 0x1000004c, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x6f7338` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x6f7338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f733c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6f733c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f7340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6f7340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f7344` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f7348` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x6f7348` | **LOAD** | `(unique, 0x10000058, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x6f7348` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f736c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dbc0, 8), (unique, 0x1000006c, 8), (unique, 0x10000064, 8),...` | Direct function call |
| 15 | `0x6f736c` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6f736c` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6f736c` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f736c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x6f7370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f737c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6f738c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x6f738c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 92 | 92 | 0 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 92 | 108 | 16 |
| this | (register, 0x4000, 8) | ? | — | 217 | 224 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleIKChain * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7314 | — |
| stmt_0 | StmtNode | load | 0x6f732c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f732c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7330 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f7334 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f7338 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7338 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f733c | 6 |
| expr_13 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f733c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f7340 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7340 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f7344 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f7348 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f7348 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7348 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6f736c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31dbc0, 8), (unique, 0x1000006c, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x6f736c | 15 |
| expr_31 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f736c | 16 |
| expr_33 | ExprNode | (register, 0x4028, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f736c | 17 |
| expr_35 | ExprNode | (unique, 0x10000064, 8) (const, 0x856ffd, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f736c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6f7370 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f7370 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f737c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6f738c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f738c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f732c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x6f732c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x6f7330 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x6f7334 | (unique, 0x1000004c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000004c, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x6f7338 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x6f7338 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 6 | 0x6f733c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6f733c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x6f7340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6f7340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x6f7344 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 11 | 0x6f7348 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x6f7348 | (unique, 0x10000058, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000058, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x6f7348 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 14 | 0x6f736c | (register, 0x4000, 8) = (ram, 0x31dbc0, 8)((unique, 0x1000006c, 8), (unique, 0x10000064, 8), (const, 0x3, 4), (register, 0x4008, 8), (register, 0x4020, 4), (unique, 0x1000004c, 12), (register, 0x4028, 4), (register, 0x4030, 8), (unique, 0x48f00, 4), (unique, 0x10000058, 12), (register, 0x50c0, 4), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x31dbc0, 8), (unique, 0x1000006c, 8), (unique, 0x10000064, 8... | inferred |
| 15 | 0x6f736c | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 16 | 0x6f736c | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x6f736c | (unique, 0x10000064, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000064, 8) | (const, 0x856ffd, 8) | inferred |
| 18 | 0x6f736c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 19 | 0x6f7370 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 20 | 0x6f7370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6f737c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f738c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x6f738c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7314\n0x6f738c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7314 | 0x6f738c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7314\n0x6f738f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7314 | 0x6f738f | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dbc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateIKChain["CreateIKChain"]
    AddIKChain_callee["AddIKChain"]
    CreateIKChain -->|"call"| AddIKChain_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIKChain` | `IKChainManager_c` | `0x31dbc0` | `0x6f736c` | No | Yes | AddIKChain |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd50` | — | — | INDIRECTION | No | Yes |
| `0x8ef000` | — | — | DATA | No | Yes |
| `0x935588` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
