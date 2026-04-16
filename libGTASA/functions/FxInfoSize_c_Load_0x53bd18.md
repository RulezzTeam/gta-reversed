# Function: `Load`

> **Qualified Name:** `FxInfoSize_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bd18` |
| **Signature** | `void Load(FxInfoSize_c * this, u_native fileId, int32 version)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoSize_c` |
| **Class** | `FxInfoSize_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x53bd18` .. `0x53bd2f` |

## Function Metadata

**Comment:**

fxInfo.cpp:1703
DWARF DIE: 77737e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Load(FxInfoSize_c * this, u_native fileId, int32 version)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bd18
 * Qualified namespace: FxInfoSize_c
 * Class / struct (namespace): FxInfoSize_c
 * Signature: void Load(FxInfoSize_c * this, u_native fileId, int32 version)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x323e60 | FxInterpInfo32_c
 * TYPE: FxInfoSize_c * | FxInfoSize_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* fxInfo.cpp:1703
   DWARF DIE: 77737e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Load(FxInfoSize_c * this, u_native fileId, int32 version) */

void __thiscall FxInfoSize_c::Load(FxInfoSize_c *this,u_native fileId,int32 version)

{
  if (version < 0x69) {
    (this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs = '\x02';
  }
  FxInterpInfo32_c::Load(&this->m_interpInfo,fileId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bd1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x69, 4)` | Signed integer less-than (<) |
| 1 | `0x53bd1c` | **CBRANCH** | `` | `(ram, 0x53bd28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53bd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 3 | `0x53bd24` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bd24` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53bd24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53bd28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53bd2c` | **CALL** | `` | `(ram, 0x323e60, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x53bd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 57 | 59 | 2 |
| version | (register, 0x4010, 4) | ? | — | 12 | 12 | 0 |
| fileId | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoSize_c * | 1 |
| version | typedef int32 sdword | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bd18 | — |
| block_1 | BlockNode | B1 | 0x53bd20 | — |
| block_2 | BlockNode | B2 | 0x53bd28 | — |
| stmt_0 | StmtNode | assignment | 0x53bd1c | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x69, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x53bd1c | 1 |
| expr_3 | ExprNode | None (ram, 0x53bd28, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | store | 0x53bd24 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bd24 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bd24 | 4 |
| expr_9 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53bd24 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0xa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53bd28 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | call | 0x53bd2c | 7 |
| expr_15 | ExprNode | None (ram, 0x323e60, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | return | 0x53bd2c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bd1c | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x69, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x69, 4) | inferred |
| 1 | 0x53bd1c | if ((unique, 0x2800, 1)) goto (ram, 0x53bd28, 1) |  | (ram, 0x53bd28, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x53bd24 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 3 | 0x53bd24 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x53bd24 | (unique, 0x10000026, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53bd24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0xa, 8) | inferred |
| 6 | 0x53bd28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x53bd2c | (ram, 0x323e60, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323e60, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x53bd2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53bd18\n0x53bd1c"]
    BB1["Block 1\n0x53bd20\n0x53bd24"]
    BB2["Block 2\n0x53bd28\n0x53bd2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bd18 | 0x53bd1c | 0 | 2 |
| 1 | 0x53bd20 | 0x53bd24 | 1 | 1 |
| 2 | 0x53bd28 | 0x53bd2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53bd18\n0x53bd1f"]
    BB1["Block 1\n0x53bd20\n0x53bd27"]
    BB2["Block 2\n0x53bd28\n0x53bd2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bd18 | 0x53bd1f | 2 |
| 1 | 0x53bd20 | 0x53bd27 | 2 |
| 2 | 0x53bd28 | 0x53bd2f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoSize_c * |
| parameter | version | typedef int32 sdword |
| parameter | fileId | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323e60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `FxInterpInfo32_c` | `0x323e60` | `0x53bd2c` | No | Yes | Load |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873858` | — | — | INDIRECTION | No | Yes |
| `0x8bca20` | — | — | DATA | No | Yes |
| `0x92c808` | — | — | DATA | No | Yes |

## Class Context: `FxInfoSize_c`

```mermaid
classDiagram
    class FxInfoSize_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoSize_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoSize_c()
        virtual ~FxInfoSize_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c7e8`
