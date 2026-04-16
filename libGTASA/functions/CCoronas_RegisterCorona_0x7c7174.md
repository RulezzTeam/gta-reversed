# Function: `RegisterCorona`

> **Qualified Name:** `CCoronas::RegisterCorona`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7174` |
| **Signature** | `void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, UInt8 CoronaType, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7c7174` .. `0x7c71cf` |

## Function Metadata

**Comment:**

Coronas.cpp:1997
DWARF DIE: 1210574
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c7174
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, UInt8 CoronaType, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterCorona @ 0x7c71d0 | CCoronas
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

/* Coronas.cpp:1997
   DWARF DIE: 1210574
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCoronas::RegisterCorona
               (u_native ID,CEntity *pAttachedToEntity,UInt8 R,UInt8 G,UInt8 B,UInt8 Intensity,
               CVector *Coors,float Size,float Range,UInt8 CoronaType,UInt8 FlareType,UInt8 ReflType
               ,UInt8 LOSCheck,UInt8 UsesTrails,float fNormalAngle,bool bNeonFade,
               float ArgPullTowardsCam,bool bFullBrightAtStart,float FadeSpeed,bool bOnlyFromBelow,
               bool bWhiteCore)

{
  RegisterCorona(ID,pAttachedToEntity,R,G,B,Intensity,Coors,Size,Range,gpCoronaTexture[CoronaType],
                 FlareType,ReflType,LOSCheck,UsesTrails,fNormalAngle,bNeonFade,ArgPullTowardsCam,
                 bFullBrightAtStart,FadeSpeed,bOnlyFromBelow,bWhiteCore);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c7174` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(register, 0x4038, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c71a4` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x7c71a4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xdc6a18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c71a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (register, 0x4038, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7c71cc` | **CALL** | `` | `(ram, 0x7c71d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x7c71cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FadeSpeed | (register, 0x5080, 4) | ? | — | 60 | 60 | 0 |
| bFullBrightAtStart | (stack, 0x28, 1) | ? | — | 60 | 60 | 0 |
| bWhiteCore | (stack, 0x38, 1) | ? | — | 60 | 60 | 0 |
| bOnlyFromBelow | (stack, 0x30, 1) | ? | — | 60 | 60 | 0 |
| ID | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |
| R | (register, 0x4010, 1) | ? | — | 60 | 60 | 0 |
| pAttachedToEntity | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |
| B | (register, 0x4020, 1) | ? | — | 60 | 60 | 0 |
| G | (register, 0x4018, 1) | ? | — | 60 | 60 | 0 |
| Coors | (register, 0x4030, 8) | ? | — | 60 | 60 | 0 |
| Intensity | (register, 0x4028, 1) | ? | — | 60 | 60 | 0 |
| Range | (register, 0x5020, 4) | ? | — | 60 | 60 | 0 |
| Size | (register, 0x5000, 4) | ? | — | 60 | 60 | 0 |
| FlareType | (stack, 0x0, 1) | ? | — | 60 | 60 | 0 |
| CoronaType | (register, 0x4038, 1) | ? | — | 66 | 66 | 0 |
| LOSCheck | (stack, 0x10, 1) | ? | — | 60 | 60 | 0 |
| ReflType | (stack, 0x8, 1) | ? | — | 60 | 60 | 0 |
| fNormalAngle | (register, 0x5040, 4) | ? | — | 60 | 60 | 0 |
| UsesTrails | (stack, 0x18, 1) | ? | — | 60 | 60 | 0 |
| ArgPullTowardsCam | (register, 0x5060, 4) | ? | — | 60 | 60 | 0 |
| bNeonFade | (stack, 0x20, 1) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FadeSpeed | float | 1 |
| bFullBrightAtStart | bool | 1 |
| bWhiteCore | bool | 1 |
| bOnlyFromBelow | bool | 1 |
| ID | typedef u_native ulong | 1 |
| R | typedef UInt8 uchar | 1 |
| pAttachedToEntity | CEntity * | 1 |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| Coors | CVector * | 1 |
| Intensity | typedef UInt8 uchar | 1 |
| Range | float | 1 |
| Size | float | 1 |
| FlareType | typedef UInt8 uchar | 1 |
| CoronaType | typedef UInt8 uchar | 1 |
| LOSCheck | typedef UInt8 uchar | 1 |
| ReflType | typedef UInt8 uchar | 1 |
| fNormalAngle | float | 1 |
| UsesTrails | typedef UInt8 uchar | 1 |
| ArgPullTowardsCam | float | 1 |
| bNeonFade | bool | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 21

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c7174 | — |
| stmt_0 | StmtNode | assignment | 0x7c7174 | 0 |
| expr_1 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7c71a4 | 1 |
| expr_3 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c71a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xdc6a18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c71a4 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (register, 0x4038, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | call | 0x7c71cc | 4 |
| expr_9 | ExprNode | None (ram, 0x7c71d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_10 | StmtNode | return | 0x7c71cc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c7174 | (register, 0x4038, 8) = int_zext((register, 0x4038, 1)) | (register, 0x4038, 8) | (register, 0x4038, 1) | inferred |
| 1 | 0x7c71a4 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x7c71a4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a18, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xdc6a18, 8) | inferred |
| 3 | 0x7c71a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7c71cc | (ram, 0x7c71d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4038, 8), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1), (register, 0x5040, 4), (stack, 0x20, 1), (register, 0x5060, 4), (stack, 0x28, 1), (register, 0x5080, 4), (stack, 0x30, 1), (stack, 0x38, 1)) |  | (ram, 0x7c71d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x7c71cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | FlareType | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 8 | ReflType | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 16 | LOSCheck | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 24 | UsesTrails | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 32 | bNeonFade | bool | parameter | 0 | 0 | 0 |
| 40 | bFullBrightAtStart | bool | parameter | 0 | 0 | 0 |
| 48 | bOnlyFromBelow | bool | parameter | 0 | 0 | 0 |
| 56 | bWhiteCore | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7174\n0x7c71cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7174 | 0x7c71cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7174\n0x7c71cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c7174 | 0x7c71cf | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FadeSpeed | float |
| parameter | bFullBrightAtStart | bool |
| parameter | bWhiteCore | bool |
| parameter | bOnlyFromBelow | bool |
| parameter | ID | typedef u_native ulong |
| parameter | R | typedef UInt8 uchar |
| parameter | pAttachedToEntity | CEntity * |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | Coors | CVector * |
| parameter | Intensity | typedef UInt8 uchar |
| parameter | Range | float |
| parameter | Size | float |
| parameter | FlareType | typedef UInt8 uchar |
| parameter | CoronaType | typedef UInt8 uchar |
| parameter | LOSCheck | typedef UInt8 uchar |
| parameter | ReflType | typedef UInt8 uchar |
| parameter | fNormalAngle | float |
| parameter | UsesTrails | typedef UInt8 uchar |
| parameter | ArgPullTowardsCam | float |
| parameter | bNeonFade | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c71d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCorona["RegisterCorona"]
    RegisterCorona_caller["RegisterCorona"]
    RegisterCorona_caller --> RegisterCorona
    RegisterCorona_callee["RegisterCorona"]
    RegisterCorona -->|"call"| RegisterCorona_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterCorona` | `CCoronas` | `0x32ba80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` | `0x7c71cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946df0` | — | — | DATA | No | Yes |
| `0x32ba8c` | CCoronas::RegisterCorona | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886148` | — | — | INDIRECTION | No | Yes |
| `0x909370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCoronas::RegisterCorona | CCoronas | DATA | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

