# Function: `AbortIK`

> **Qualified Name:** `CTaskSimpleCarDrive::AbortIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704ca4` |
| **Signature** | `void AbortIK(CTaskSimpleCarDrive * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x704ca4` .. `0x704cef` |

## Function Metadata

**Comment:**

TaskCar.cpp:6325
DWARF DIE: f05ff0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AbortIK(CTaskSimpleCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704ca4
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void AbortIK(CTaskSimpleCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6325
   DWARF DIE: f05ff0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AbortIK(CTaskSimpleCarDrive * this, CPed * pPed) */

void __thiscall CTaskSimpleCarDrive::AbortIK(CTaskSimpleCarDrive *this,CPed *pPed)

{
  bool8 bVar1;
  
  bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
  if (bVar1 != '\0') {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704cbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000013, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x704cbc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x704cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x704cc4` | **CBRANCH** | `` | `(ram, 0x704ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x704ce0` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x704ce0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x704ce0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x704cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPed | (register, 0x4008, 8) | ? | — | 21 | 40 | 19 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 24 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704ca4 | — |
| block_1 | BlockNode | B1 | 0x704ce4 | — |
| block_2 | BlockNode | B2 | 0x704cc8 | — |
| stmt_0 | StmtNode | call | 0x704cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000013, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x704cbc | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x704cc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x704cc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x704ce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x704ce0 | 4 |
| expr_9 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_10 | StmtNode | return | 0x704ce0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704ce0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_14 | StmtNode | return | 0x704cec | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704cbc | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000013, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000013, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x704cbc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 2 | 0x704cc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x704cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x704ce4, 1) |  | (ram, 0x704ce4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x704ce0 | (ram, 0x331160, 8)((unique, 0x1000001b, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x704ce0 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x704ce0 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 7 | 0x704cec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x704ca4\n0x704cc4"]
    BB1["Block 1\n0x704ce4\n0x704cec"]
    BB2["Block 2\n0x704cc8\n0x704ce0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704ca4 | 0x704cc4 | 0 | 2 |
| 1 | 0x704ce4 | 0x704cec | 1 | 0 |
| 2 | 0x704cc8 | 0x704ce0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x704ca4\n0x704cc7"]
    BB1["Block 1\n0x704cc8\n0x704ce3"]
    BB2["Block 2\n0x704ce4\n0x704cef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704ca4 | 0x704cc7 | 9 |
| 1 | 0x704cc8 | 0x704ce3 | 7 |
| 2 | 0x704ce4 | 0x704cef | 3 |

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
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortIK["AbortIK"]
    IsLooking_callee["IsLooking"]
    AbortIK -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    AbortIK -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x704cbc` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x704ce0` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880968` | — | — | INDIRECTION | No | Yes |
| `0x8f1fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDrive::AbortIK | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
