# Function: `LoadStreamedScript`

> **Qualified Name:** `CStreamedScripts::LoadStreamedScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff998` |
| **Signature** | `bool LoadStreamedScript(CStreamedScripts * this, RwStream * pStream, int32 StreamedScriptIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4ff998` .. `0x4ffa0f` |

## Function Metadata

**Comment:**

script11.cpp:657
DWARF DIE: 63c18b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadStreamedScript(CStreamedScripts * this, RwStream * pStream, int32 StreamedScriptIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff998
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: bool LoadStreamedScript(CStreamedScripts * this, RwStream * pStream, int32 StreamedScriptIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckStreamedScriptVersion @ 0x32c670 | CTheScripts
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * TYPE: UInt8 * | UInt8
 * TYPE: RwStream * | RwStream
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: bool | bool
 */

/* script11.cpp:657
   DWARF DIE: 63c18b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadStreamedScript(CStreamedScripts * this, RwStream * pStream,
   int32 StreamedScriptIndex) */

bool __thiscall
CStreamedScripts::LoadStreamedScript
          (CStreamedScripts *this,RwStream *pStream,int32 StreamedScriptIndex)

{
  RwUInt32 length;
  bool bVar1;
  UInt8 *buffer;
  
                    /* Unresolved local var: streamed_script_struct * pScript@[???] */
  bVar1 = CTheScripts::CheckStreamedScriptVersion(pStream,"UnKown");
  if (bVar1) {
    length = this->ScriptStructures[StreamedScriptIndex].SizeInBytes;
    buffer = operator_new__((long)(int)length);
    this->ScriptStructures[StreamedScriptIndex].pStreamedScriptMemory = buffer;
    RwStreamRead(pStream,buffer,length);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff9c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c670, 8), (register, 0x4008, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 1 | `0x4ff9c0` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x841bf8, 8)` | Direct copy/assignment of a value |
| 2 | `0x4ff9c4` | **CBRANCH** | `` | `(ram, 0x4ff9fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4ff9cc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4ff9cc` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ff9cc` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000024, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4ff9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4ff9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ff9d4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000055, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4ff9d4` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 10 | `0x4ff9d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x4ff9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x4ff9ec` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ff9f0` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 14 | `0x4ff9f8` | **BRANCH** | `` | `(ram, 0x4ffa00, 1)` | Unconditional jump to target address |
| 15 | `0x4ffa0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x4ffa0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 51 | 59 | 8 |
| pStream | (register, 0x4008, 8) | ? | — | 35 | 59 | 24 |
| StreamedScriptIndex | (register, 0x4010, 4) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 177 | 177 | 0 |
| length | (unique, 0x48f00, 4) | ? | — | 47 | 184 | 137 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 117 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| StreamedScriptIndex | typedef int32 sdword | 1 |
| this | CStreamedScripts * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff998 | — |
| block_1 | BlockNode | B1 | 0x4ff9c8 | — |
| block_2 | BlockNode | B2 | 0x4ffa00 | — |
| stmt_0 | StmtNode | call | 0x4ff9c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32c670, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff9c0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x841bf8, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4ff9c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4ff9fc, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff9cc | 3 |
| expr_7 | ExprNode | (unique, 0x6db00, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff9cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff9cc | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000024, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_12 | StmtNode | load | 0x4ff9d0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff9d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff9d4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000055, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff9d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4ff9d8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4ff9ec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff9ec | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4ff9f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_28 | StmtNode | branch | 0x4ff9f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x4ffa00, 1) | — | — |
| stmt_30 | StmtNode | return | 0x4ffa0c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ffa0c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff9c0 | (register, 0x4000, 1) = (ram, 0x32c670, 8)((register, 0x4008, 8), (unique, 0x1000001c, 8)) | (register, 0x4000, 1) | (ram, 0x32c670, 8), (register, 0x4008, 8), (unique, 0x1000001c, 8) | inferred |
| 1 | 0x4ff9c0 | (unique, 0x1000001c, 8) = copy((const, 0x841bf8, 8)) | (unique, 0x1000001c, 8) | (const, 0x841bf8, 8) | inferred |
| 2 | 0x4ff9c4 | if ((register, 0x4000, 1)) goto (ram, 0x4ff9fc, 1) |  | (ram, 0x4ff9fc, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x4ff9cc | (unique, 0x6db00, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x6db00, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x4ff9cc | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ff9cc | (register, 0x40a8, 8) = ptradd((unique, 0x10000024, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (unique, 0x10000024, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 6 | 0x4ff9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4ff9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 8 | 0x4ff9d4 | (register, 0x4000, 8) = int_sext((unique, 0x10000055, 4)) | (register, 0x4000, 8) | (unique, 0x10000055, 4) | inferred |
| 9 | 0x4ff9d4 | (unique, 0x10000055, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000055, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x4ff9d8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4ff9ec | *((unique, 0x1000004d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4000, 8) | exact |
| 12 | 0x4ff9ec | (unique, 0x1000004d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4ff9f0 | (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 14 | 0x4ff9f8 | branch((ram, 0x4ffa00, 1)) |  | (ram, 0x4ffa00, 1) | inferred |
| 15 | 0x4ffa0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x4ffa0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff998\n0x4ff9c4"]
    BB1["Block 1\n0x4ff9c8\n0x4ff9f8"]
    BB2["Block 2\n0x4ffa00\n0x4ffa0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff998 | 0x4ff9c4 | 0 | 2 |
| 1 | 0x4ff9c8 | 0x4ff9f8 | 1 | 1 |
| 2 | 0x4ffa00 | 0x4ffa0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff998\n0x4ff9c7"]
    BB1["Block 1\n0x4ff9c8\n0x4ff9fb"]
    BB2["Block 2\n0x4ff9fc\n0x4ff9ff"]
    BB3["Block 3\n0x4ffa00\n0x4ffa0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff998 | 0x4ff9c7 | 12 |
| 1 | 0x4ff9c8 | 0x4ff9fb | 13 |
| 2 | 0x4ff9fc | 0x4ff9ff | 1 |
| 3 | 0x4ffa00 | 0x4ffa0f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | StreamedScriptIndex | typedef int32 sdword |
| parameter | this | CStreamedScripts * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c670, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadStreamedScript["LoadStreamedScript"]
    LoadStreamedScript_caller["LoadStreamedScript"]
    LoadStreamedScript_caller --> LoadStreamedScript
    CheckStreamedScriptVersion_callee["CheckStreamedScriptVersion"]
    LoadStreamedScript -->|"call"| CheckStreamedScriptVersion_callee
    operator_new___callee["operator.new[]"]
    LoadStreamedScript -->|"call"| operator_new___callee
    RwStreamRead_callee["RwStreamRead"]
    LoadStreamedScript -->|"call"| RwStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadStreamedScript` | `CStreamedScripts` | `0x3317f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckStreamedScriptVersion` | `CTheScripts` | `0x32c670` | `0x4ff9c0` | No | Yes | CheckStreamedScriptVersion |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4ff9d8` | No | Yes | operator.new[] |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4ff9f0` | No | Yes | RwStreamRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ca8` | — | — | DATA | No | Yes |
| `0x3317fc` | CStreamedScripts::LoadStreamedScript | CStreamedScripts | COMPUTED_CALL | Yes | Yes |
| `0x872cc0` | — | — | INDIRECTION | No | Yes |
| `0x8b9570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreamedScripts::LoadStreamedScript | CStreamedScripts | WRITE | Yes | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

