# Function: `CTaskComplexUseClosestFreeScriptedAttractor`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f80c8` |
| **Signature** | `void CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this, bool bUseCoverNodesOnly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6f80c8` .. `0x6f80ff` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5818
DWARF DIE: ee34b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this, bool bUseCoverNodesOnly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f80c8
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: void CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this, bool bUseCoverNodesOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 */

/* TaskBasic.cpp:5818
   DWARF DIE: ee34b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this,
   bool bUseCoverNodesOnly) */

void __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
          (CTaskComplexUseClosestFreeScriptedAttractor *this,bool bUseCoverNodesOnly)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iMoveState = 4;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseClosestFreeScriptedAttractor_00935750;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f80d8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x6f80d8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f80e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 3 | `0x6f80e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f80f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 5 | `0x6f80f0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x935750, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f80f0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f80f0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f80f0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f80f0` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x6f80fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bUseCoverNodesOnly | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 63 | 67 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUseCoverNodesOnly | bool | 1 |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f80c8 | — |
| stmt_0 | StmtNode | call | 0x6f80d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f80d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f80e8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f80e8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f80f0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f80f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x935750, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f80f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f80f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f80f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f80f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6f80fc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f80d8 | (ram, 0x329ba0, 8)((unique, 0x10000031, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x6f80d8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f80e8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 3 | 0x6f80e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f80f0 | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 5 | 0x6f80f0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x935750, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x935750, 8) | inferred |
| 6 | 0x6f80f0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f80f0 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f80f0 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f80f0 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x6f80fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f80c8\n0x6f80fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f80c8 | 0x6f80fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f80c8\n0x6f80ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f80c8 | 0x6f80ff | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUseCoverNodesOnly | bool |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseClosestFreeScriptedAttractor["CTaskComplexUseClosestFreeScriptedAttractor"]
    CTaskComplexUseClosestFreeScriptedAttractor_caller["CTaskComplexUseClosestFreeScriptedAttractor"]
    CTaskComplexUseClosestFreeScriptedAttractor_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    CTaskComplexUseClosestFreeScriptedAttractor_caller["CTaskComplexUseClosestFreeScriptedAttractor"]
    CTaskComplexUseClosestFreeScriptedAttractor_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexUseClosestFreeScriptedAttractor -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x325490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f80d8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943af8` | — | — | DATA | No | Yes |
| `0x947b00` | — | — | DATA | No | Yes |
| `0x32549c` | CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | COMPUTED_CALL | Yes | Yes |
| `0x32d4ac` | CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | COMPUTED_CALL | Yes | Yes |
| `0x87fe28` | — | — | INDIRECTION | No | Yes |
| `0x8ef3b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractor {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CTaskComplexUseClosestFreeScriptedAttractor()
        ~CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        virtual ~CTaskComplexUseClosestFreeScriptedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935740`
