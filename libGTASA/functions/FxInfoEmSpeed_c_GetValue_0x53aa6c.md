# Function: `GetValue`

> **Qualified Name:** `FxInfoEmSpeed_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53aa6c` |
| **Signature** | `void GetValue(FxInfoEmSpeed_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoEmSpeed_c` |
| **Class** | `FxInfoEmSpeed_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x53aa6c` .. `0x53aaab` |

## Function Metadata

**Comment:**

fxInfo.cpp:641
DWARF DIE: 775bd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoEmSpeed_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53aa6c
 * Qualified namespace: FxInfoEmSpeed_c
 * Class / struct (namespace): FxInfoEmSpeed_c
 * Signature: void GetValue(FxInfoEmSpeed_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoEmSpeed_c * | FxInfoEmSpeed_c
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* fxInfo.cpp:641
   DWARF DIE: 775bd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoEmSpeed_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoEmSpeed_c::GetValue
          (FxInfoEmSpeed_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float local_60;
  uint local_5c;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0] */
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_60,st);
  *(float *)((long)settings + 0x20) = local_60;
  *(undefined4 *)((long)settings + 0x24) = local_5c;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53aa6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53aa7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53aa88` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 3 | `0x53aa88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x53aa88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53aa90` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x20, 8)` | Integer addition |
| 6 | `0x53aa90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 7 | `0x53aa90` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 8 | `0x53aa90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 9 | `0x53aa98` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x24, 8)` | Integer addition |
| 10 | `0x53aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 11 | `0x53aa98` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 12 | `0x53aa98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 13 | `0x53aaa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| st | (register, 0x5000, 4) | ? | — | 26 | 26 | 0 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| pt | (register, 0x5020, 4) | ? | — | — | — | — |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 83 | 85 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 77 | 77 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 36 | 77 | 41 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 76 | 76 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 31 | 76 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| this | FxInfoEmSpeed_c * | 1 |
| settings | void * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 10

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53aa6c | — |
| stmt_0 | StmtNode | assignment | 0x53aa6c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53aa7c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53aa88 | 2 |
| expr_5 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x53aa88 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53aa88 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53aa90 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | store | 0x53aa90 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53aa90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53aa90 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53aa98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53aa98 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53aa98 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53aa98 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8) | — | — |
| stmt_26 | StmtNode | return | 0x53aaa8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53aa6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53aa7c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53aa88 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 3 | 0x53aa88 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x53aa88 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x53aa90 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x20, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x20, 8) | exact |
| 6 | 0x53aa90 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 7 | 0x53aa90 | (unique, 0x10000021, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000021, 8) | (register, 0x4010, 8) | inferred |
| 8 | 0x53aa90 | (unique, 0xc000, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8) | inferred |
| 9 | 0x53aa98 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x24, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x24, 8) | exact |
| 10 | 0x53aa98 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 11 | 0x53aa98 | (unique, 0x10000031, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000031, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x53aa98 | (unique, 0xc000, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8) | inferred |
| 13 | 0x53aaa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53aa6c\n0x53aaa8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53aa6c | 0x53aaa8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53aa6c\n0x53aaab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53aa6c | 0x53aaab | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | this | FxInfoEmSpeed_c * |
| parameter | settings | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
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
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53aa88` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873698` | — | — | INDIRECTION | No | Yes |
| `0x8bc388` | — | — | DATA | No | Yes |
| `0x92c480` | — | — | DATA | No | Yes |

## Class Context: `FxInfoEmSpeed_c`

```mermaid
classDiagram
    class FxInfoEmSpeed_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoEmSpeed_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoEmSpeed_c()
        virtual ~FxInfoEmSpeed_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c458`
