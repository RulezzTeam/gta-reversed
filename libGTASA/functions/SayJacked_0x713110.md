# Function: `SayJacked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713110` |
| **Signature** | `Bool8 SayJacked(CPed * pJackee, CVehicle * pVehicle, UInt32 StartTimeDelay)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x713110` .. `0x71316b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:6237
DWARF DIE: f2a163
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713110
 * Signature: Bool8 SayJacked(CPed * pJackee, CVehicle * pVehicle, UInt32 StartTimeDelay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleTypeForAudio @ 0x322e30 | CAEVehicleAudioEntity
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:6237
   DWARF DIE: f2a163
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 SayJacked(CPed *pJackee,CVehicle *pVehicle,UInt32 StartTimeDelay)

{
  Int16 IVar1;
  UInt16 Phrase;
  
                    /* Unresolved local var: Int16 nSpeechVariant@[???] */
  IVar1 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(&pVehicle->m_VehicleAudioEntity);
  Phrase = 0x76;
  if (IVar1 != 0) {
    Phrase = 0x77;
  }
  IVar1 = CPed::Say(pJackee,Phrase,StartTimeDelay,1.0,'\0','\0','\0');
  return IVar1 != -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x713128` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x71312c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x713134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x713134` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x77, 2)` | Direct copy/assignment of a value |
| 5 | `0x713134` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x76, 2)` | Direct copy/assignment of a value |
| 6 | `0x713134` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x713150` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (unique, 0x34700, 2), (reg...` | Direct function call |
| 8 | `0x71315c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 9 | `0x713168` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x713168` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 29 | 32 | 3 |
| IVar1 | (register, 0x4000, 2) | ? | — | 58 | 74 | 16 |
| Phrase | (unique, 0x34700, 2) | ? | — | 58 | 170 | 112 |
| Phrase | (unique, 0x34700, 2) | ? | — | 42 | 170 | 128 |
| Phrase | (register, 0x4040, 2) | ? | — | 168 | 170 | 2 |
| pJackee | (register, 0x4000, 8) | ? | — | 58 | 58 | 0 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 58 | 58 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 185 | 185 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pJackee | CPed * | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (unique, 0x34700, 2) | 0x713134 | CALL@0x713150 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713110 | — |
| block_1 | BlockNode | B1 | 0x713134 | — |
| block_2 | BlockNode | B2 | 0x713134 | — |
| stmt_0 | StmtNode | assignment | 0x713120 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_2 | StmtNode | call | 0x713128 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71312c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x713134 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x713134 | 4 |
| expr_9 | ExprNode | (unique, 0x34700, 2) (const, 0x77, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x713134 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 2) (const, 0x76, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x713134 | 6 |
| expr_13 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_14 | StmtNode | call | 0x713150 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (ram, 0x325d10, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_16 | StmtNode | assignment | 0x71315c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | return | 0x713168 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x713168 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713120 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 1 | 0x713128 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x71312c | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 3 | 0x713134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x713134 | (unique, 0x34700, 2) = copy((const, 0x77, 2)) | (unique, 0x34700, 2) | (const, 0x77, 2) | inferred |
| 5 | 0x713134 | (register, 0x4040, 2) = copy((const, 0x76, 2)) | (register, 0x4040, 2) | (const, 0x76, 2) | inferred |
| 6 | 0x713134 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 7 | 0x713150 | (register, 0x4000, 2) = (ram, 0x325d10, 8)((register, 0x4000, 8), (unique, 0x34700, 2), (register, 0x4010, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x325d10, 8), (register, 0x4000, 8), (unique, 0x34700, 2), (r... | inferred |
| 8 | 0x71315c | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 9 | 0x713168 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x713168 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x713110\n0x713134"]
    BB1["Block 1\n0x713134\n0x713134"]
    BB2["Block 2\n0x713134\n0x713168"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713110 | 0x713134 | 0 | 2 |
| 1 | 0x713134 | 0x713134 | 1 | 1 |
| 2 | 0x713134 | 0x713168 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x713110\n0x71316b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713110 | 0x71316b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pJackee | CPed * |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SayJacked["SayJacked"]
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    SayJacked -->|"call"| GetVehicleTypeForAudio_callee
    Say_callee["Say"]
    SayJacked -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x713128` | No | Yes | GetVehicleTypeForAudio |
| `Say` | `CPed` | `0x325d10` | `0x713150` | No | Yes | Say |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8812b0` | — | — | INDIRECTION | No | Yes |
| `0x8f4610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SayJacked | — | WRITE | Yes | Yes |
