# Function: `EmuShader`

> **Qualified Name:** `EmuShader::EmuShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353eec` |
| **Signature** | `void EmuShader(EmuShader * this, char * pCode, char * vCode)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x353eec` .. `0x353f4b` |

## Function Metadata

**Comment:**

ImplShader.cpp:319
DWARF DIE: 6161b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EmuShader(EmuShader * this, char * pCode, char * vCode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353eec
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void EmuShader(EmuShader * this, char * pCode, char * vCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: RQCreateShader @ 0x31e760 | (global)
 * TYPE: char * | char
 * TYPE: RQShader * | RQShader
 * TYPE: EmuShader * | EmuShader
 */

/* ImplShader.cpp:319
   DWARF DIE: 6161b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EmuShader(EmuShader * this, char * pCode, char * vCode) */

void __thiscall EmuShader::EmuShader(EmuShader *this,char *pCode,char *vCode)

{
  char *pSource;
  char *vSource;
  RQShader *pRVar1;
  
  this->programFlags = 0;
  this->nextShader = (EmuShader *)0x0;
  pSource = strdup(pCode);
  vSource = strdup(vCode);
  pRVar1 = RQCreateShader(pSource,vSource,0xffffffff);
  this->shader = pRVar1;
  this->ownsShader = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x353f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x353f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x353f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x353f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x353f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4010, 8)` | Direct function call |
| 6 | `0x353f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 7 | `0x353f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x353f34` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x353f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x353f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x353f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCode | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 41 | 44 | 3 |
| vCode | (register, 0x4010, 8) | ? | — | 36 | 36 | 0 |
| this | (register, 0x4000, 8) | ? | — | 116 | 119 | 3 |
| pSource | (register, 0x4000, 8) | ? | — | 32 | 41 | 9 |
| vSource | (register, 0x4000, 8) | ? | — | 36 | 41 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCode | char * | 1 |
| vCode | char * | 1 |
| this | EmuShader * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353eec | — |
| stmt_0 | StmtNode | store | 0x353f08 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x353f08 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | store | 0x353f0c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x353f0c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x353f10 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | call | 0x353f1c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | call | 0x353f2c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | store | 0x353f34 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x353f34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x353f38 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x353f38 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x353f48 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353f08 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x353f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x353f0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x353f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x353f10 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x353f1c | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4010, 8) | inferred |
| 6 | 0x353f2c | (register, 0x4000, 8) = (ram, 0x31e760, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 7 | 0x353f34 | *((unique, 0x1000002b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4000, 8) | exact |
| 8 | 0x353f34 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x353f38 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x353f38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x353f48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353eec\n0x353f48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353eec | 0x353f48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353eec\n0x353f4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353eec | 0x353f4b | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCode | char * |
| parameter | vCode | char * |
| parameter | this | EmuShader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31e760, 8) |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EmuShader["EmuShader"]
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> EmuShader
    strdup_callee["strdup"]
    EmuShader -->|"call"| strdup_callee
    strdup_callee["strdup"]
    EmuShader -->|"call"| strdup_callee
    RQCreateShader_callee["RQCreateShader"]
    EmuShader -->|"call"| RQCreateShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EmuShader` | `EmuShader` | `0x31df90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strdup` | `—` | `0x31a9a0` | `0x353f10` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x353f1c` | No | Yes | strdup |
| `RQCreateShader` | `—` | `0x31e760` | `0x353f2c` | No | Yes | RQCreateShader |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940078` | — | — | DATA | No | Yes |
| `0x31df9c` | EmuShader::EmuShader | EmuShader | COMPUTED_CALL | Yes | Yes |
| `0x867958` | — | — | INDIRECTION | No | Yes |
| `0x88b128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | EmuShader::EmuShader | EmuShader | WRITE | Yes | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

