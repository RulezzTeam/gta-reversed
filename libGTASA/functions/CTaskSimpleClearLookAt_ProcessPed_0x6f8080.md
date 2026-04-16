# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleClearLookAt::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8080` |
| **Signature** | `bool ProcessPed(CTaskSimpleClearLookAt * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleClearLookAt` |
| **Class** | `CTaskSimpleClearLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f8080` .. `0x6f80c7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5732
DWARF DIE: ee3333
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleClearLookAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8080
 * Qualified namespace: CTaskSimpleClearLookAt
 * Class / struct (namespace): CTaskSimpleClearLookAt
 * Signature: bool ProcessPed(CTaskSimpleClearLookAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleClearLookAt * | CTaskSimpleClearLookAt
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5732
   DWARF DIE: ee3333
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleClearLookAt * this, CPed * pPed) */

bool __thiscall CTaskSimpleClearLookAt::ProcessPed(CTaskSimpleClearLookAt *this,CPed *pPed)

{
  bool8 bVar1;
  
  bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
  if (bVar1 != '\0') {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,500);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000013, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6f8098` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f80a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6f80a0` | **CBRANCH** | `` | `(ram, 0x6f80b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f80b4` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x6f80b4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f80c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x6f80c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 24 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 21 | 32 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClearLookAt * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8080 | — |
| block_1 | BlockNode | B1 | 0x6f80a4 | — |
| block_2 | BlockNode | B2 | 0x6f80b8 | — |
| stmt_0 | StmtNode | call | 0x6f8098 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000013, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8098 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f80a0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f80a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f80b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f80b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x6f80b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6f80c4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f80c4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8098 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000013, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000013, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6f8098 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 2 | 0x6f80a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f80a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f80b8, 1) |  | (ram, 0x6f80b8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f80b4 | (ram, 0x331160, 8)((unique, 0x1000001b, 8), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x6f80b4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 6 | 0x6f80c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x6f80c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8080\n0x6f80a0"]
    BB1["Block 1\n0x6f80a4\n0x6f80b4"]
    BB2["Block 2\n0x6f80b8\n0x6f80c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8080 | 0x6f80a0 | 0 | 2 |
| 1 | 0x6f80a4 | 0x6f80b4 | 1 | 1 |
| 2 | 0x6f80b8 | 0x6f80c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8080\n0x6f80a3"]
    BB1["Block 1\n0x6f80a4\n0x6f80b7"]
    BB2["Block 2\n0x6f80b8\n0x6f80c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8080 | 0x6f80a3 | 9 |
| 1 | 0x6f80a4 | 0x6f80b7 | 5 |
| 2 | 0x6f80b8 | 0x6f80c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClearLookAt * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ProcessPed -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x6f8098` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x6f80b4` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe20` | — | — | INDIRECTION | No | Yes |
| `0x8ef398` | — | — | DATA | No | Yes |
| `0x935730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleClearLookAt::ProcessPed | CTaskSimpleClearLookAt | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClearLookAt`

```mermaid
classDiagram
    class CTaskSimpleClearLookAt {
        CTaskSimple super_CTaskSimple
        CTaskSimpleClearLookAt()
        CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9356d8`
