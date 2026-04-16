# Function: `PlaceRedMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4688a0` |
| **Signature** | `void PlaceRedMarker(bool bClicked)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x4688a0` .. `0x468993` |

## Function Metadata

**Comment:**

MobileMenuMap.cpp:216
DWARF DIE: 2ecafa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4688a0
 * Signature: void PlaceRedMarker(bool bClicked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ClearBlip @ 0x31e3f0 | CRadar
 * CALLEE: SetCoordBlip @ 0x330800 | CRadar
 * CALLEE: SetBlipSprite @ 0x330170 | CRadar
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: Char * | Char
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenuMap.cpp:216
   DWARF DIE: 2ecafa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void PlaceRedMarker(bool bClicked)

{
  bool bVar1;
  Char *in_x4;
  CVector vecPosition;
  
  if (bClicked) {
    if (CTheScripts::bPlayerIsOffTheMap != '\0' || CTheScripts::HideAllFrontEndMapBlips != '\0') {
      return;
    }
  }
  else {
    bVar1 = CHID::IsReleased(HID_MAPPING_WAYPOINT_BLIP);
    if (CTheScripts::bPlayerIsOffTheMap != '\0' || CTheScripts::HideAllFrontEndMapBlips != '\0') {
      return;
    }
    if (!bVar1) {
      return;
    }
  }
  if (gMobileMenu.waypoint_blip != 0) {
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,2,0.0,1.0);
    CRadar::ClearBlip(gMobileMenu.waypoint_blip);
    gMobileMenu.waypoint_blip = 0;
    return;
  }
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
  vecPosition.super_RwV3d.z = 0.0;
  vecPosition.super_RwV3d.x = gMobileMenu.MAP_AREA_X;
  vecPosition.super_RwV3d.y = gMobileMenu.MAP_AREA_Y;
  gMobileMenu.waypoint_blip =
       CRadar::SetCoordBlip((CRadar *)0x4,BLIPTYPE_UNUSED,vecPosition,2,0x83b554,in_x4);
  CRadar::SetBlipSprite(gMobileMenu.waypoint_blip,0x29);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4688ac` | **CBRANCH** | `` | `(ram, 0x4688d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4688d0` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000059, 1), (unique, 0x1000005a, 1)` | Boolean OR |
| 2 | `0x4688d0` | **CBRANCH** | `` | `(ram, 0x46893c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4688d0` | **INT_NOTEQUAL** | `(unique, 0x10000059, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4688d0` | **INT_NOTEQUAL** | `(unique, 0x1000005a, 1)` | `(ram, 0xaff3a7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4688dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x52, 4)` | Direct function call |
| 6 | `0x4688dc` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4688dc` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4688dc` | **INDIRECT** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4688dc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4688dc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x468900` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x1000005b, 1), (unique, 0x1000005c, 1)` | Boolean OR |
| 12 | `0x468900` | **CBRANCH** | `` | `(ram, 0x46893c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x468900` | **INT_NOTEQUAL** | `(unique, 0x1000005b, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x468900` | **INT_NOTEQUAL** | `(unique, 0x1000005c, 1)` | `(ram, 0xaff3a7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x468904` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 16 | `0x468904` | **CBRANCH** | `` | `(ram, 0x46893c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x468908` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x468908` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x468908` | **MULTIEQUAL** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8), (ram, 0x9be804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x468908` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x468908` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x468914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x468914` | **CBRANCH** | `` | `(ram, 0x468948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x46892c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000005d, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 25 | `0x46892c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46892c` | **INDIRECT** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46892c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46892c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46892c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x468934` | **CALL** | `` | `(ram, 0x31e3f0, 8), (ram, 0x9be7e8, 4)` | Direct function call |
| 31 | `0x468934` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x468934` | **INDIRECT** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x468934` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x468934` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46893c` | **COPY** | `(ram, 0x9be7e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x46893c` | **COPY** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8)` | Direct copy/assignment of a value |
| 37 | `0x46893c` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 38 | `0x46893c` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 39 | `0x468944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x468944` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 41 | `0x468944` | **COPY** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8)` | Direct copy/assignment of a value |
| 42 | `0x468944` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 43 | `0x468944` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 44 | `0x468944` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 45 | `0x468944` | **COPY** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8)` | Direct copy/assignment of a value |
| 46 | `0x468944` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 47 | `0x468944` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 48 | `0x468944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x468944` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 50 | `0x468944` | **COPY** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8)` | Direct copy/assignment of a value |
| 51 | `0x468944` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 52 | `0x468944` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 53 | `0x468944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x468944` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 55 | `0x468944` | **COPY** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8)` | Direct copy/assignment of a value |
| 56 | `0x468944` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 57 | `0x468944` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 58 | `0x468944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x46895c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000065, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 60 | `0x46895c` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46895c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x46895c` | **INDIRECT** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x46895c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46895c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46895c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x46897c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330800, 8), (const, 0x4, 8), (const, 0x0, 4), (VARIABLE, 0x0,...` | Direct function call |
| 67 | `0x46897c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 68 | `0x46897c` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46897c` | **INDIRECT** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46897c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46897c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46897c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x46897c` | **SUBPIECE** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x46897c` | **SUBPIECE** | `(ram, 0x9be808, 4)` | `(ram, 0x9be804, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x46897c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 76 | `0x46897c` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 77 | `0x46897c` | **COPY** | `(register, 0x5020, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 78 | `0x468990` | **CALL** | `` | `(ram, 0x330170, 8), (register, 0x4000, 4), (const, 0x29, 4)` | Direct function call |
| 79 | `0x468990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x468990` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(register, 0x4000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x468990` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 82 | `0x468990` | **INDIRECT** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x468990` | **COPY** | `(ram, 0x9be804, 8)` | `(ram, 0x9be804, 8)` | Direct copy/assignment of a value |
| 84 | `0x468990` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x468990` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 86 | `0x468990` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x468990` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 132 | 188 | 56 |
| in_x4 | (register, 0x4020, 8) | ? | — | 132 | 311 | 179 |
| in_x4 | (register, 0x4020, 8) | ? | — | 311 | 317 | 6 |
| in_x4 | (register, 0x4020, 8) | ? | — | 310 | 317 | 7 |
| in_x4 | (register, 0x4020, 8) | ? | — | 310 | 317 | 7 |
| bVar1 | (register, 0x4000, 1) | ? | — | 149 | 170 | 21 |
| bClicked | (register, 0x4000, 1) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bClicked | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_x4 | (register, 0x4020, 8) | 0x468908 | INDIRECT@0x46895c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4688a0 | — |
| block_1 | BlockNode | B1 | 0x4688d8 | — |
| block_2 | BlockNode | B2 | 0x46893c | — |
| block_3 | BlockNode | B3 | 0x468904 | — |
| block_4 | BlockNode | B4 | 0x46893c | — |
| block_5 | BlockNode | B5 | 0x4688b0 | — |
| block_6 | BlockNode | B6 | 0x46893c | — |
| block_7 | BlockNode | B7 | 0x468908 | — |
| block_8 | BlockNode | B8 | 0x468948 | — |
| block_9 | BlockNode | B9 | 0x468918 | — |
| stmt_0 | StmtNode | branch | 0x4688ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4688d8, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4688d0 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000059, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4688d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x46893c, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4688d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000059, 1) (ram, 0xaff3a4, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4688d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005a, 1) (ram, 0xaff3a7, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4688dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x52, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4688dc | 6 |
| expr_13 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x95, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4688dc | 7 |
| expr_15 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x95, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4688dc | 8 |
| expr_17 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8), (const, 0x95, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4688dc | 9 |
| expr_19 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x95, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4688dc | 10 |
| expr_21 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x95, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x468900 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000005b, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x468900 | 12 |
| expr_25 | ExprNode | None (ram, 0x46893c, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x468900 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 1) (ram, 0xaff3a4, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x468900 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 1) (ram, 0xaff3a7, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x468904 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x468904 | 16 |
| expr_33 | ExprNode | None (ram, 0x46893c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x468908 | 17 |
| expr_35 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x468908 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x468908 | 19 |
| expr_39 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8), (ram, 0x9be804, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x468908 | 20 |
| expr_41 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x468908 | 21 |
| expr_43 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x468914 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7e8, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x468914 | 23 |
| expr_47 | ExprNode | None (ram, 0x468948, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x46892c | 24 |
| expr_49 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000005d, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x46892c | 25 |
| expr_51 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46892c | 26 |
| expr_53 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46892c | 27 |
| expr_55 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46892c | 28 |
| expr_57 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46892c | 29 |
| expr_59 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x468934 | 30 |
| expr_61 | ExprNode | None (ram, 0x31e3f0, 8), (ram, 0x9be7e8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x468934 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x468934 | 32 |
| expr_65 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x468934 | 33 |
| expr_67 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x468934 | 34 |
| expr_69 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46893c | 35 |
| expr_71 | ExprNode | (ram, 0x9be7e8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46893c | 36 |
| expr_73 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46893c | 37 |
| expr_75 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x46893c | 38 |
| expr_77 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1) | — | — |
| stmt_78 | StmtNode | return | 0x468944 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x468944 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x468944 | 41 |
| expr_83 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x468944 | 42 |
| expr_85 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x468944 | 43 |
| expr_87 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x468944 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x468944 | 45 |
| expr_91 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x468944 | 46 |
| expr_93 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x468944 | 47 |
| expr_95 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1) | — | — |
| stmt_96 | StmtNode | return | 0x468944 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x468944 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x468944 | 50 |
| expr_101 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x468944 | 51 |
| expr_103 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x468944 | 52 |
| expr_105 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1) | — | — |
| stmt_106 | StmtNode | return | 0x468944 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x468944 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x468944 | 55 |
| expr_111 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x468944 | 56 |
| expr_113 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x468944 | 57 |
| expr_115 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1) | — | — |
| stmt_116 | StmtNode | return | 0x468944 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x46895c | 59 |
| expr_119 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000065, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x46895c | 60 |
| expr_121 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46895c | 61 |
| expr_123 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x64, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46895c | 62 |
| expr_125 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8), (const, 0x64, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46895c | 63 |
| expr_127 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x64, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46895c | 64 |
| expr_129 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x64, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46895c | 65 |
| expr_131 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x46897c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x330800, 8), (const, 0x4, 8), (const, 0x0, 4), (... | — | — |
| stmt_134 | StmtNode | assignment | 0x46897c | 67 |
| expr_135 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x46897c | 68 |
| expr_137 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x84, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46897c | 69 |
| expr_139 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8), (const, 0x84, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46897c | 70 |
| expr_141 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x84, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46897c | 71 |
| expr_143 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46897c | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46897c | 73 |
| expr_147 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46897c | 74 |
| expr_149 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be804, 8), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46897c | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46897c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x9be804, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46897c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (ram, 0x9be808, 4) | — | — |
| stmt_156 | StmtNode | call | 0x468990 | 78 |
| expr_157 | ExprNode | None (ram, 0x330170, 8), (register, 0x4000, 4), (const, 0x29, 4) | — | — |
| stmt_158 | StmtNode | return | 0x468990 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x468990 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7e8, 4) (register, 0x4000, 4), (const, 0x91, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x468990 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x468990 | 82 |
| expr_165 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8), (const, 0x91, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x468990 | 83 |
| expr_167 | ExprNode | (ram, 0x9be804, 8) (ram, 0x9be804, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x468990 | 84 |
| expr_169 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x91, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x468990 | 85 |
| expr_171 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x468990 | 86 |
| expr_173 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x91, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x468990 | 87 |
| expr_175 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4688ac | if ((register, 0x4000, 1)) goto (ram, 0x4688d8, 1) |  | (ram, 0x4688d8, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x4688d0 | (unique, 0x31300, 1) = bool_or((unique, 0x10000059, 1), (unique, 0x1000005a, 1)) | (unique, 0x31300, 1) | (unique, 0x10000059, 1), (unique, 0x1000005a, 1) | inferred |
| 2 | 0x4688d0 | if ((unique, 0x31300, 1)) goto (ram, 0x46893c, 1) |  | (ram, 0x46893c, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x4688d0 | (unique, 0x10000059, 1) = int_notequal((ram, 0xaff3a4, 1), (const, 0x0, 1)) | (unique, 0x10000059, 1) | (ram, 0xaff3a4, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4688d0 | (unique, 0x1000005a, 1) = int_notequal((ram, 0xaff3a7, 1), (const, 0x0, 1)) | (unique, 0x1000005a, 1) | (ram, 0xaff3a7, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4688dc | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x52, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x52, 4) | inferred |
| 6 | 0x4688dc | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x95, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x95, 4) | inferred |
| 7 | 0x4688dc | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x95, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x95, 4) | inferred |
| 8 | 0x4688dc | (ram, 0x9be804, 8) = indirect((ram, 0x9be804, 8), (const, 0x95, 4)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8), (const, 0x95, 4) | inferred |
| 9 | 0x4688dc | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x95, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x95, 4) | inferred |
| 10 | 0x4688dc | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x95, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x95, 4) | inferred |
| 11 | 0x468900 | (unique, 0x31300, 1) = bool_or((unique, 0x1000005b, 1), (unique, 0x1000005c, 1)) | (unique, 0x31300, 1) | (unique, 0x1000005b, 1), (unique, 0x1000005c, 1) | inferred |
| 12 | 0x468900 | if ((unique, 0x31300, 1)) goto (ram, 0x46893c, 1) |  | (ram, 0x46893c, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x468900 | (unique, 0x1000005b, 1) = int_notequal((ram, 0xaff3a4, 1), (const, 0x0, 1)) | (unique, 0x1000005b, 1) | (ram, 0xaff3a4, 1), (const, 0x0, 1) | inferred |
| 14 | 0x468900 | (unique, 0x1000005c, 1) = int_notequal((ram, 0xaff3a7, 1), (const, 0x0, 1)) | (unique, 0x1000005c, 1) | (ram, 0xaff3a7, 1), (const, 0x0, 1) | inferred |
| 15 | 0x468904 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x468904 | if ((unique, 0x30c00, 1)) goto (ram, 0x46893c, 1) |  | (ram, 0x46893c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x468908 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 18 | 0x468908 | (ram, 0x9be7e8, 4) = phi((ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (ram, 0x9be7e8, 4) | inferred |
| 19 | 0x468908 | (ram, 0x9be804, 8) = phi((ram, 0x9be804, 8), (ram, 0x9be804, 8)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8), (ram, 0x9be804, 8) | inferred |
| 20 | 0x468908 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 21 | 0x468908 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 22 | 0x468914 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7e8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7e8, 4), (const, 0x0, 4) | inferred |
| 23 | 0x468914 | if ((unique, 0x31500, 1)) goto (ram, 0x468948, 1) |  | (ram, 0x468948, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x46892c | (ram, 0x31f390, 8)((unique, 0x1000005d, 8), (const, 0x2, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000005d, 8), (const, 0x2, 4), (cons... | inferred |
| 25 | 0x46892c | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x40, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x40, 4) | inferred |
| 26 | 0x46892c | (ram, 0x9be804, 8) = indirect((ram, 0x9be804, 8), (const, 0x40, 4)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8), (const, 0x40, 4) | inferred |
| 27 | 0x46892c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x40, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x40, 4) | inferred |
| 28 | 0x46892c | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x40, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x40, 4) | inferred |
| 29 | 0x46892c | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 30 | 0x468934 | (ram, 0x31e3f0, 8)((ram, 0x9be7e8, 4)) |  | (ram, 0x31e3f0, 8), (ram, 0x9be7e8, 4) | inferred |
| 31 | 0x468934 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x45, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x45, 4) | inferred |
| 32 | 0x468934 | (ram, 0x9be804, 8) = indirect((ram, 0x9be804, 8), (const, 0x45, 4)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8), (const, 0x45, 4) | inferred |
| 33 | 0x468934 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x45, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x45, 4) | inferred |
| 34 | 0x468934 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x45, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x45, 4) | inferred |
| 35 | 0x46893c | (ram, 0x9be7e8, 4) = copy((const, 0x0, 4)) | (ram, 0x9be7e8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x46893c | (ram, 0x9be804, 8) = copy((ram, 0x9be804, 8)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8) | inferred |
| 37 | 0x46893c | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 38 | 0x46893c | (ram, 0xaff3a7, 1) = copy((ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1) | inferred |
| 39 | 0x468944 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x468944 | (ram, 0x9be7e8, 4) = copy((ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4) | inferred |
| 41 | 0x468944 | (ram, 0x9be804, 8) = copy((ram, 0x9be804, 8)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8) | inferred |
| 42 | 0x468944 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 43 | 0x468944 | (ram, 0xaff3a7, 1) = copy((ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1) | inferred |
| 44 | 0x468944 | (ram, 0x9be7e8, 4) = copy((ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4) | inferred |
| 45 | 0x468944 | (ram, 0x9be804, 8) = copy((ram, 0x9be804, 8)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8) | inferred |
| 46 | 0x468944 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 47 | 0x468944 | (ram, 0xaff3a7, 1) = copy((ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1) | inferred |
| 48 | 0x468944 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x468944 | (ram, 0x9be7e8, 4) = copy((ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4) | inferred |
| 50 | 0x468944 | (ram, 0x9be804, 8) = copy((ram, 0x9be804, 8)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8) | inferred |
| 51 | 0x468944 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 52 | 0x468944 | (ram, 0xaff3a7, 1) = copy((ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1) | inferred |
| 53 | 0x468944 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x468944 | (ram, 0x9be7e8, 4) = copy((ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4) | inferred |
| 55 | 0x468944 | (ram, 0x9be804, 8) = copy((ram, 0x9be804, 8)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8) | inferred |
| 56 | 0x468944 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 57 | 0x468944 | (ram, 0xaff3a7, 1) = copy((ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1) | inferred |
| 58 | 0x468944 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x46895c | (ram, 0x31f390, 8)((unique, 0x10000065, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000065, 8), (const, 0x1, 4), (cons... | inferred |
| 60 | 0x46895c | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x64, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x64, 4) | inferred |
| 61 | 0x46895c | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x64, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x64, 4) | inferred |
| 62 | 0x46895c | (ram, 0x9be804, 8) = indirect((ram, 0x9be804, 8), (const, 0x64, 4)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8), (const, 0x64, 4) | inferred |
| 63 | 0x46895c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x64, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x64, 4) | inferred |
| 64 | 0x46895c | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x64, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x64, 4) | inferred |
| 65 | 0x46895c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 66 | 0x46897c | (register, 0x4000, 4) = (ram, 0x330800, 8)((const, 0x4, 8), (const, 0x0, 4), (VARIABLE, 0x0, 12), (const, 0x2, 4), (const, 0x83b554, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x330800, 8), (const, 0x4, 8), (const, 0x0, 4), (VARIABLE, 0x... | inferred |
| 67 | 0x46897c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 68 | 0x46897c | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x84, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x84, 4) | inferred |
| 69 | 0x46897c | (ram, 0x9be804, 8) = indirect((ram, 0x9be804, 8), (const, 0x84, 4)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8), (const, 0x84, 4) | inferred |
| 70 | 0x46897c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x84, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x84, 4) | inferred |
| 71 | 0x46897c | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x84, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x84, 4) | inferred |
| 72 | 0x46897c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x46897c | (ram, 0x9be804, 4) = subpiece((ram, 0x9be804, 8), (const, 0x0, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 8), (const, 0x0, 4) | inferred |
| 74 | 0x46897c | (ram, 0x9be808, 4) = subpiece((ram, 0x9be804, 8), (const, 0x4, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be804, 8), (const, 0x4, 4) | inferred |
| 75 | 0x46897c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x46897c | (register, 0x5000, 4) = copy((ram, 0x9be804, 4)) | (register, 0x5000, 4) | (ram, 0x9be804, 4) | inferred |
| 77 | 0x46897c | (register, 0x5020, 4) = copy((ram, 0x9be808, 4)) | (register, 0x5020, 4) | (ram, 0x9be808, 4) | inferred |
| 78 | 0x468990 | (ram, 0x330170, 8)((register, 0x4000, 4), (const, 0x29, 4)) |  | (ram, 0x330170, 8), (register, 0x4000, 4), (const, 0x29, 4) | inferred |
| 79 | 0x468990 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x468990 | (ram, 0x9be7e8, 4) = indirect((register, 0x4000, 4), (const, 0x91, 4)) | (ram, 0x9be7e8, 4) | (register, 0x4000, 4), (const, 0x91, 4) | inferred |
| 81 | 0x468990 | (ram, 0x9be7e8, 4) = copy((ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4) | inferred |
| 82 | 0x468990 | (ram, 0x9be804, 8) = indirect((ram, 0x9be804, 8), (const, 0x91, 4)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8), (const, 0x91, 4) | inferred |
| 83 | 0x468990 | (ram, 0x9be804, 8) = copy((ram, 0x9be804, 8)) | (ram, 0x9be804, 8) | (ram, 0x9be804, 8) | inferred |
| 84 | 0x468990 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x91, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x91, 4) | inferred |
| 85 | 0x468990 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 86 | 0x468990 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x91, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x91, 4) | inferred |
| 87 | 0x468990 | (ram, 0xaff3a7, 1) = copy((ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4688a0\n0x4688ac"]
    BB1["Block 1\n0x4688d8\n0x468900"]
    BB2["Block 2\n0x46893c\n0x468944"]
    BB3["Block 3\n0x468904\n0x468904"]
    BB4["Block 4\n0x46893c\n0x468944"]
    BB5["Block 5\n0x4688b0\n0x4688d0"]
    BB6["Block 6\n0x46893c\n0x468944"]
    BB7["Block 7\n0x468908\n0x468914"]
    BB8["Block 8\n0x468948\n0x468990"]
    BB9["Block 9\n0x468918\n0x468944"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4688a0 | 0x4688ac | 0 | 2 |
| 1 | 0x4688d8 | 0x468900 | 1 | 2 |
| 2 | 0x46893c | 0x468944 | 1 | 0 |
| 3 | 0x468904 | 0x468904 | 1 | 2 |
| 4 | 0x46893c | 0x468944 | 1 | 0 |
| 5 | 0x4688b0 | 0x4688d0 | 1 | 2 |
| 6 | 0x46893c | 0x468944 | 1 | 0 |
| 7 | 0x468908 | 0x468914 | 2 | 2 |
| 8 | 0x468948 | 0x468990 | 1 | 0 |
| 9 | 0x468918 | 0x468944 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4688a0\n0x4688af"]
    BB1["Block 1\n0x4688b0\n0x4688d3"]
    BB2["Block 2\n0x4688d4\n0x4688d7"]
    BB3["Block 3\n0x4688d8\n0x468903"]
    BB4["Block 4\n0x468904\n0x468907"]
    BB5["Block 5\n0x468908\n0x468917"]
    BB6["Block 6\n0x468918\n0x46893b"]
    BB7["Block 7\n0x46893c\n0x468947"]
    BB8["Block 8\n0x468948\n0x468993"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4688a0 | 0x4688af | 4 |
| 1 | 0x4688b0 | 0x4688d3 | 9 |
| 2 | 0x4688d4 | 0x4688d7 | 1 |
| 3 | 0x4688d8 | 0x468903 | 11 |
| 4 | 0x468904 | 0x468907 | 1 |
| 5 | 0x468908 | 0x468917 | 4 |
| 6 | 0x468918 | 0x46893b | 9 |
| 7 | 0x46893c | 0x468947 | 3 |
| 8 | 0x468948 | 0x468993 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bClicked | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31e3f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x330800, 8) |
| call_arg | callee: (ram, 0x330170, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceRedMarker["PlaceRedMarker"]
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> PlaceRedMarker
    IsReleased_callee["IsReleased"]
    PlaceRedMarker -->|"call"| IsReleased_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PlaceRedMarker -->|"call"| ReportFrontendAudioEvent_callee
    ClearBlip_callee["ClearBlip"]
    PlaceRedMarker -->|"call"| ClearBlip_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PlaceRedMarker -->|"call"| ReportFrontendAudioEvent_callee
    SetCoordBlip_callee["SetCoordBlip"]
    PlaceRedMarker -->|"call"| SetCoordBlip_callee
    SetBlipSprite_callee["SetBlipSprite"]
    PlaceRedMarker -->|"call"| SetBlipSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4688dc` | No | Yes | IsReleased |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x46892c` | No | Yes | ReportFrontendAudioEvent |
| `ClearBlip` | `CRadar` | `0x31e3f0` | `0x468934` | No | Yes | ClearBlip |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x46895c` | No | Yes | ReportFrontendAudioEvent |
| `SetCoordBlip` | `CRadar` | `0x330800` | `0x46897c` | No | Yes | SetCoordBlip |
| `SetBlipSprite` | `CRadar` | `0x330170` | `0x468990` | No | Yes | SetBlipSprite |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f048` | — | — | INDIRECTION | No | Yes |
| `0x8a9598` | — | — | DATA | No | Yes |
| `0x469814` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | PlaceRedMarker | — | WRITE | Yes | Yes |
