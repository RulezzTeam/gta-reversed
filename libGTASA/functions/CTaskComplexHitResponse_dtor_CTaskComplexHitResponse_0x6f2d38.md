# Function: `~CTaskComplexHitResponse`

> **Qualified Name:** `CTaskComplexHitResponse::~CTaskComplexHitResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2d38` |
| **Signature** | `void ~CTaskComplexHitResponse(CTaskComplexHitResponse * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexHitResponse` |
| **Class** | `CTaskComplexHitResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6f2d38` .. `0x6f2d3b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2241
DWARF DIE: eda813
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskComplexHitResponse(CTaskComplexHitResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2d38
 * Qualified namespace: CTaskComplexHitResponse
 * Class / struct (namespace): CTaskComplexHitResponse
 * Signature: void ~CTaskComplexHitResponse(CTaskComplexHitResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x6d7518 | CTaskComplex
 * TYPE: CTaskComplexHitResponse * | CTaskComplexHitResponse
 */

/* TaskBasic.cpp:2241
   DWARF DIE: eda813
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskComplexHitResponse(CTaskComplexHitResponse * this) */

void __thiscall CTaskComplexHitResponse::~CTaskComplexHitResponse(CTaskComplexHitResponse *this)

{
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e36c` | **CALL** | `` | `(ram, 0x6d7518, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x31e36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x31e36c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitResponse * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e360 | — |
| stmt_0 | StmtNode | call | 0x31e36c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7518, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e36c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e36c | (ram, 0x6d7518, 8)((unique, 0x10000009, 8)) |  | (ram, 0x6d7518, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x31e36c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x31e36c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e360\n0x6f2d38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e360 | 0x6f2d38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2d38\n0x6f2d3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2d38 | 0x6f2d3b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexHitResponse["~CTaskComplexHitResponse"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexHitResponse -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x6d7518` | `0x31e36c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f8c8` | — | — | INDIRECTION | No | Yes |
| `0x8edea8` | — | — | DATA | No | Yes |
| `0x934c88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31e360` | CTaskComplex::~CTaskComplex | CTaskComplexHitResponse::~CTaskComplexHitResponse | CTaskComplexHitResponse | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexHitResponse`

```mermaid
classDiagram
    class CTaskComplexHitResponse {
        CTaskComplex super_CTaskComplex
        int m_iHitSide
        CTaskComplexHitResponse()
        CTaskComplexHitResponse()
        virtual ~CTaskComplexHitResponse()
        virtual ~CTaskComplexHitResponse()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934c78`
