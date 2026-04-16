# Function: `SetName`

> **Qualified Name:** `CAnimBlendSequence::SetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563e5c` |
| **Signature** | `void SetName(CAnimBlendSequence * this, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x563e5c` .. `0x563e83` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:39
DWARF DIE: 835c17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetName(CAnimBlendSequence * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563e5c
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void SetName(CAnimBlendSequence * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 */

/* AnimBlendSequence.cpp:39
   DWARF DIE: 835c17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetName(CAnimBlendSequence * this, char * pName) */

void __thiscall CAnimBlendSequence::SetName(CAnimBlendSequence *this,char *pName)

{
  uint32 uVar1;
  
  uVar1 = CKeyGen::GetUppercaseKey(pName);
  (this->field_0).m_nameHashKey = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563e70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x563e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2 | `0x563e74` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x563e74` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x563e80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 52 | 52 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 19 | 21 | 2 |
| pName | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563e5c | — |
| stmt_0 | StmtNode | call | 0x563e70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | store | 0x563e74 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x563e74 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563e74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | return | 0x563e80 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563e70 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x563e74 | *((unique, 0x10000011, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4000, 4) | exact |
| 2 | 0x563e74 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x563e74 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x0, 4) | inferred |
| 4 | 0x563e80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x563e5c\n0x563e80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563e5c | 0x563e80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x563e5c\n0x563e83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563e5c | 0x563e83 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetName["SetName"]
    SetName_caller["SetName"]
    SetName_caller --> SetName
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetName -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetName` | `CAnimBlendSequence` | `0x32db10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x563e70` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e38` | — | — | DATA | No | Yes |
| `0x32db1c` | CAnimBlendSequence::SetName | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875df8` | — | — | INDIRECTION | No | Yes |
| `0x8c5550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendSequence::SetName | CAnimBlendSequence | WRITE | Yes | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```

