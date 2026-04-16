# Function: `~CTaskSimpleIKChain`

> **Qualified Name:** `CTaskSimpleIKChain::~CTaskSimpleIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f70e4` |
| **Signature** | `void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6f70e4` .. `0x6f7137` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5095
DWARF DIE: ee2054
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f70e4
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIKChain @ 0x32ed10 | IKChainManager_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5095
   DWARF DIE: ee2054
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this) */

void __thiscall CTaskSimpleIKChain::~CTaskSimpleIKChain(CTaskSimpleIKChain *this)

{
  CEntity *this_00;
  IKChain_c *pIKChain;
  
  pIKChain = this->m_pIKChain;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKChain_00935530;
  if (pIKChain != (IKChain_c *)0x0) {
    IKChainManager_c::RemoveIKChain(&g_ikChainMan,pIKChain);
  }
  this_00 = this->m_pEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntity);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f70f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f70f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 3 | `0x6f7104` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x935530, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f7104` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f7104` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7104` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f7104` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x6f7108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f7108` | **CBRANCH** | `` | `(ram, 0x6f7118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f7114` | **CALL** | `` | `(ram, 0x32ed10, 8), (unique, 0x10000025, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6f7114` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f711c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x6f711c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f7120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6f7120` | **CBRANCH** | `` | `(ram, 0x6f7128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f7124` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x6f7134` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 18 | `0x6f7134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x6f7134` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 120 | 126 | 6 |
| pIKChain | (register, 0x4008, 8) | ? | — | 19 | 37 | 18 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKChain * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f70e4 | — |
| block_1 | BlockNode | B1 | 0x6f710c | — |
| block_2 | BlockNode | B2 | 0x6f7118 | — |
| block_3 | BlockNode | B3 | 0x6f7124 | — |
| block_4 | BlockNode | B4 | 0x6f7128 | — |
| stmt_0 | StmtNode | load | 0x6f70f8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f70f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f7104 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f7104 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x935530, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7104 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7104 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7104 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f7104 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f7108 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f7108 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f7118, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f7114 | 10 |
| expr_21 | ExprNode | None (ram, 0x32ed10, 8), (unique, 0x10000025, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f7114 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f711c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f711c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f7120 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f7120 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f7128, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6f7124 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6f7134 | 17 |
| expr_35 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f7134 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f7134 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f70f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f70f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f7104 | *((unique, 0x1000004d, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | exact |
| 3 | 0x6f7104 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x935530, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x935530, 8) | inferred |
| 4 | 0x6f7104 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f7104 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f7104 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f7104 | (unique, 0x10000055, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x6f7108 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f7108 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7118, 1) |  | (ram, 0x6f7118, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f7114 | (ram, 0x32ed10, 8)((unique, 0x10000025, 8), (register, 0x4008, 8)) |  | (ram, 0x32ed10, 8), (unique, 0x10000025, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6f7114 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 12 | 0x6f711c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x6f711c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x6f7120 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f7120 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7128, 1) |  | (ram, 0x6f7128, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6f7124 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x6f7134 | (ram, 0x330470, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000005d, 8) | inferred |
| 18 | 0x6f7134 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x6f7134 | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f70e4\n0x6f7108"]
    BB1["Block 1\n0x6f710c\n0x6f7114"]
    BB2["Block 2\n0x6f7118\n0x6f7120"]
    BB3["Block 3\n0x6f7124\n0x6f7124"]
    BB4["Block 4\n0x6f7128\n0x6f7134"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f70e4 | 0x6f7108 | 0 | 2 |
| 1 | 0x6f710c | 0x6f7114 | 1 | 1 |
| 2 | 0x6f7118 | 0x6f7120 | 2 | 2 |
| 3 | 0x6f7124 | 0x6f7124 | 1 | 1 |
| 4 | 0x6f7128 | 0x6f7134 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f70e4\n0x6f710b"]
    BB1["Block 1\n0x6f710c\n0x6f7117"]
    BB2["Block 2\n0x6f7118\n0x6f7123"]
    BB3["Block 3\n0x6f7124\n0x6f7127"]
    BB4["Block 4\n0x6f7128\n0x6f7137"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f70e4 | 0x6f710b | 10 |
| 1 | 0x6f710c | 0x6f7117 | 3 |
| 2 | 0x6f7118 | 0x6f7123 | 3 |
| 3 | 0x6f7124 | 0x6f7127 | 1 |
| 4 | 0x6f7128 | 0x6f7137 | 4 |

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
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x32ed10, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleIKChain["~CTaskSimpleIKChain"]
    RemoveIKChain_callee["RemoveIKChain"]
    _CTaskSimpleIKChain -->|"call"| RemoveIKChain_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleIKChain -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleIKChain -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIKChain` | `IKChainManager_c` | `0x32ed10` | `0x6f7114` | No | Yes | RemoveIKChain |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f7124` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6f7134` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd30` | — | — | INDIRECTION | No | Yes |
| `0x8eef78` | — | — | DATA | No | Yes |
| `0x935530` | — | — | DATA | No | Yes |
| `0x9355a0` | — | — | DATA | No | Yes |
| `0x935610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | WRITE | Yes | Yes |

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
