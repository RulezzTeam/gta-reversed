# Function: `GetValue`

> **Qualified Name:** `FxInfoEmWeather_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53adc4` |
| **Signature** | `void GetValue(FxInfoEmWeather_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoEmWeather_c` |
| **Class** | `FxInfoEmWeather_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x53adc4` .. `0x53adfb` |

## Function Metadata

**Comment:**

fxInfo.cpp:857
DWARF DIE: 7760be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoEmWeather_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53adc4
 * Qualified namespace: FxInfoEmWeather_c
 * Class / struct (namespace): FxInfoEmWeather_c
 * Signature: void GetValue(FxInfoEmWeather_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x328320 | FxInterpInfoFloat_c
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoEmWeather_c * | FxInfoEmWeather_c
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 */

/* fxInfo.cpp:857
   DWARF DIE: 7760be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoEmWeather_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoEmWeather_c::GetValue
          (FxInfoEmWeather_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  undefined1[16] local_60;
  undefined8 uStack_58;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0] */
  FxInterpInfoFloat_c::GetVal(&this->m_interpInfo,(float *)&local_60,st);
  *(undefined8 *)((long)settings + 0x60) = uStack_58;
  *(undefined8 *)((long)settings + 0x58) = local_60;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53adc4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53add4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ade0` | **CALL** | `` | `(ram, 0x328320, 8), (unique, 0x23700, 8), (unique, 0x10000031, 8), (r...` | Direct function call |
| 3 | `0x53ade0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x53ade0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53ade0` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 6 | `0x53ade8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x58, 8)` | Integer addition |
| 7 | `0x53ade8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 8 | `0x53ade8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 9 | `0x53ade8` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x60, 8)` | Integer addition |
| 10 | `0x53ade8` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 11 | `0x53ade8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 12 | `0x53ade8` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 13 | `0x53ade8` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 14 | `0x53adf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| settings | (register, 0x4010, 8) | ? | — | 86 | 88 | 2 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 79 | 79 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 56 | 79 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 78 | 78 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 57 | 78 | 21 |
| pt | (register, 0x5020, 4) | ? | — | — | — | — |
| st | (register, 0x5000, 4) | ? | — | 26 | 26 | 0 |
| len | (register, 0x5060, 4) | ? | — | — | — | — |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoEmWeather_c * | 1 |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 10

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53adc4 | — |
| stmt_0 | StmtNode | assignment | 0x53adc4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53add4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53ade0 | 2 |
| expr_5 | ExprNode | None (ram, 0x328320, 8), (unique, 0x23700, 8), (unique, 0x10000031, 8), (regi... | — | — |
| stmt_6 | StmtNode | assignment | 0x53ade0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ade0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ade0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (register, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ade8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x58, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53ade8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x53ade8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ade8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ade8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ade8 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000041, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ade8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ade8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000051, 8) | — | — |
| stmt_28 | StmtNode | return | 0x53adf8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53adc4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53add4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53ade0 | (ram, 0x328320, 8)((unique, 0x23700, 8), (unique, 0x10000031, 8), (register, 0x5000, 4)) |  | (ram, 0x328320, 8), (unique, 0x23700, 8), (unique, 0x10000031, 8), ... | inferred |
| 3 | 0x53ade0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x53ade0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x53ade0 | (unique, 0x10000031, 8) = cast((register, 0x8, 8)) | (unique, 0x10000031, 8) | (register, 0x8, 8) | inferred |
| 6 | 0x53ade8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x58, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x58, 8) | exact |
| 7 | 0x53ade8 | *((unique, 0x10000011, 8)) = (stack, 0xffffffffffffffa8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (stack, 0xfffffffffffff... | exact |
| 8 | 0x53ade8 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffffa0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8) | exact |
| 9 | 0x53ade8 | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (const, 0x60, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x60, 8) | exact |
| 10 | 0x53ade8 | (unique, 0x10000039, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000039, 8) | (register, 0x4010, 8) | inferred |
| 11 | 0x53ade8 | (unique, 0xcb00, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000041, 8) | inferred |
| 12 | 0x53ade8 | (unique, 0x10000049, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000049, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x53ade8 | (unique, 0x10000011, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000051, 8) | inferred |
| 14 | 0x53adf8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53adc4\n0x53adf8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53adc4 | 0x53adf8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53adc4\n0x53adfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53adc4 | 0x53adfb | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoEmWeather_c * |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328320, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x328320` | `0x53ade0` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873710` | — | — | INDIRECTION | No | Yes |
| `0x8bc540` | — | — | DATA | No | Yes |
| `0x92c570` | — | — | DATA | No | Yes |

## Class Context: `FxInfoEmWeather_c`

```mermaid
classDiagram
    class FxInfoEmWeather_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoEmWeather_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoEmWeather_c()
        virtual ~FxInfoEmWeather_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c548`
