# Function: `Init`

> **Qualified Name:** `CBugstarPC::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e744` |
| **Signature** | `void Init(CBugstarPC * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarPC` |
| **Class** | `CBugstarPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x59e744` .. `0x59e757` |

## Function Metadata

**Comment:**

BugstarPC.cpp:11
DWARF DIE: 9463ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CBugstarPC * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e744
 * Qualified namespace: CBugstarPC
 * Class / struct (namespace): CBugstarPC
 * Signature: void Init(CBugstarPC * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CBugstarPC * | CBugstarPC
 */

/* BugstarPC.cpp:11
   DWARF DIE: 9463ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CBugstarPC * this) */

void __thiscall CBugstarPC::Init(CBugstarPC *this)

{
  (this->super_CBugstarInterface).m_port = 0xda2;
                    /* WARNING: Could not recover jumptable at 0x0059e754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(this->super_CBugstarInterface)._vptr_CBugstarInterface[4])();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 1 | `0x59e744` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59e744` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59e74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xda2, 4)` | Store value to memory address |
| 4 | `0x59e74c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59e74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59e750` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x59e750` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x59e754` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x59e754` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBugstarPC * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e744 | — |
| stmt_0 | StmtNode | load | 0x59e744 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59e744 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59e744 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x59e74c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xda2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59e74c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59e74c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x59e750 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59e750 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x59e754 | 8 |
| expr_17 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | return | 0x59e754 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 1 | 0x59e744 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x59e744 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x59e74c | *((unique, 0xc000, 8)) = (const, 0xda2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xda2, 4) | exact |
| 4 | 0x59e74c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x59e74c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | inferred |
| 6 | 0x59e750 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x59e750 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 8 | 0x59e754 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 9 | 0x59e754 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59e744\n0x59e754"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e744 | 0x59e754 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59e744\n0x59e757"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e744 | 0x59e757 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    None_callee[""]
    Init --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x59e754` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877888` | — | — | INDIRECTION | No | Yes |
| `0x8cbfd0` | — | — | DATA | No | Yes |
| `0x92f968` | — | — | DATA | No | Yes |

## Class Context: `CBugstarPC`

```mermaid
classDiagram
    class CBugstarPC {
        CBugstarInterface super_CBugstarInterface
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual ReadConfigData()
        virtual ~CBugstarPC()
        virtual 0x0()
        virtual ~CBugstarInterface()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f948`
