# Function: `GetValue`

> **Qualified Name:** `FxInfoEmDir_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ab14` |
| **Signature** | `void GetValue(FxInfoEmDir_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoEmDir_c` |
| **Class** | `FxInfoEmDir_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x53ab14` .. `0x53ab5b` |

## Function Metadata

**Comment:**

fxInfo.cpp:683
DWARF DIE: 775cce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoEmDir_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ab14
 * Qualified namespace: FxInfoEmDir_c
 * Class / struct (namespace): FxInfoEmDir_c
 * Signature: void GetValue(FxInfoEmDir_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: FxInfoEmDir_c * | FxInfoEmDir_c
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxInfo.cpp:683
   DWARF DIE: 775cce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoEmDir_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoEmDir_c::GetValue
          (FxInfoEmDir_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float local_60;
  uint local_5c;
  uint local_58;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0] */
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_60,st);
  *(float *)((long)settings + 0x28) = local_60;
  *(undefined4 *)((long)settings + 0x2c) = local_5c;
  *(undefined4 *)((long)settings + 0x30) = local_58;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ab14` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53ab24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ab30` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 3 | `0x53ab30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x53ab30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53ab30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53ab38` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x28, 8)` | Integer addition |
| 7 | `0x53ab38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 8 | `0x53ab38` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 9 | `0x53ab38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 10 | `0x53ab40` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x2c, 8)` | Integer addition |
| 11 | `0x53ab40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 12 | `0x53ab40` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 13 | `0x53ab40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 14 | `0x53ab48` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x30, 8)` | Integer addition |
| 15 | `0x53ab48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 16 | `0x53ab48` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 17 | `0x53ab48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 18 | `0x53ab58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 84 | 84 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 36 | 84 | 48 |
| pt | (register, 0x5020, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 90 | 90 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 85 | 85 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 41 | 85 | 44 |
| st | (register, 0x5000, 4) | ? | — | 26 | 26 | 0 |
| len | (register, 0x5060, 4) | ? | — | — | — | — |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 83 | 83 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 31 | 83 | 52 |
| settings | (register, 0x4010, 8) | ? | — | 91 | 95 | 4 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| this | FxInfoEmDir_c * | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 14

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ab14 | — |
| stmt_0 | StmtNode | assignment | 0x53ab14 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ab24 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53ab30 | 2 |
| expr_5 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x53ab30 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ab30 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ab30 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ab38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53ab38 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ab38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ab38 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ab40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53ab40 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ab40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ab40 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ab48 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | store | 0x53ab48 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53ab48 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53ab48 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_36 | StmtNode | return | 0x53ab58 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ab14 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53ab24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53ab30 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 3 | 0x53ab30 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x53ab30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x53ab30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x53ab38 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x28, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x28, 8) | exact |
| 7 | 0x53ab38 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 8 | 0x53ab38 | (unique, 0x10000021, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000021, 8) | (register, 0x4010, 8) | inferred |
| 9 | 0x53ab38 | (unique, 0xc000, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8) | inferred |
| 10 | 0x53ab40 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x2c, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x2c, 8) | exact |
| 11 | 0x53ab40 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 12 | 0x53ab40 | (unique, 0x10000031, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000031, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x53ab40 | (unique, 0xc000, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8) | inferred |
| 14 | 0x53ab48 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (const, 0x30, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x30, 8) | exact |
| 15 | 0x53ab48 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 16 | 0x53ab48 | (unique, 0x10000041, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8) | inferred |
| 17 | 0x53ab48 | (unique, 0xc000, 8) = cast((unique, 0x10000049, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8) | inferred |
| 18 | 0x53ab58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ab14\n0x53ab58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ab14 | 0x53ab58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ab14\n0x53ab5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ab14 | 0x53ab5b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | float |
| parameter | this | FxInfoEmDir_c * |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53ab30` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8736b0` | — | — | INDIRECTION | No | Yes |
| `0x8bc3e0` | — | — | DATA | No | Yes |
| `0x92c4b0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoEmDir_c`

```mermaid
classDiagram
    class FxInfoEmDir_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoEmDir_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoEmDir_c()
        virtual ~FxInfoEmDir_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c488`
