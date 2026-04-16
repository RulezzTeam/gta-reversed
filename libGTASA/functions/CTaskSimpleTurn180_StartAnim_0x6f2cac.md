# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleTurn180::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2cac` |
| **Signature** | `void StartAnim(CTaskSimpleTurn180 * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTurn180` |
| **Class** | `CTaskSimpleTurn180` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6f2cac` .. `0x6f2cef` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2215
DWARF DIE: eda64a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleTurn180 * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2cac
 * Qualified namespace: CTaskSimpleTurn180
 * Class / struct (namespace): CTaskSimpleTurn180
 * Signature: void StartAnim(CTaskSimpleTurn180 * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleTurn180 * | CTaskSimpleTurn180
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:2215
   DWARF DIE: eda64a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleTurn180 * this, CPed * pPed) */

void __thiscall CTaskSimpleTurn180::StartAnim(CTaskSimpleTurn180 *this,CPed *pPed)

{
  CAnimBlendAssociation *this_00;
  
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                       ANIM_STD_TURN180,4.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimTurn180CB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2cb8` | **LOAD** | `(unique, 0x1000004a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f2cb8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2cb8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f2cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f2cb8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 5 | `0x6f2cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x6f2cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x6f2cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f2cec` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 9 | `0x6f2cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x6f2cec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x6f2cf0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 45 | 16 |
| pPed | (register, 0x4008, 8) | ? | — | 86 | 86 | 0 |
| this | (register, 0x4000, 8) | ? | — | 45 | 88 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleTurn180 * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2cac | — |
| stmt_0 | StmtNode | load | 0x6f2cb8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2cb8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2cb8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f2cb8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f2cb8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6f2cd0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | store | 0x6f2cdc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f2cdc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6f2cec | 8 |
| expr_17 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_18 | StmtNode | return | 0x6f2cec | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f2cec | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x6f2cf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2cb8 | (unique, 0x1000004a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f2cb8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f2cb8 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f2cb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6f2cb8 | (register, 0x4040, 8) = cast((unique, 0x1000004a, 8)) | (register, 0x4040, 8) | (unique, 0x1000004a, 8) | inferred |
| 5 | 0x6f2cd0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (const, 0x0, 4), (const, 0x88, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x6f2cdc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x6f2cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6f2cec | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 9 | 0x6f2cec | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x6f2cec | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x6f2cf0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x6f2cf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2cac\n0x6f2cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2cac | 0x6f2cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2cac\n0x6f2cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2cac | 0x6f2cef | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleTurn180 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f2cd0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f2cec` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f8b0` | — | — | INDIRECTION | No | Yes |
| `0x8ede50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTurn180::StartAnim | CTaskSimpleTurn180 | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTurn180`

```mermaid
classDiagram
    class CTaskSimpleTurn180 {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTurn180()
        CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934c10`
