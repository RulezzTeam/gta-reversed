# Function: `IsCutsceneSkipButtonBeingPressed`

> **Qualified Name:** `CCutsceneMgr::IsCutsceneSkipButtonBeingPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569f88` |
| **Signature** | `bool IsCutsceneSkipButtonBeingPressed(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x569f88` .. `0x56a0b7` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:253
DWARF DIE: 856207
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569f88
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: bool IsCutsceneSkipButtonBeingPressed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: RsKeyToOSWKey @ 0x32e2a0 | (global)
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: Char * | Char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

/* CutsceneMgr.cpp:253
   DWARF DIE: 856207
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCutsceneMgr::IsCutsceneSkipButtonBeingPressed(void)

{
  Char *__s1;
  bool bVar1;
  int iVar2;
  OSKeyboardKey key;
  CPad *pCVar3;
  
  if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
    __s1 = CTheScripts::pActiveScripts->ScriptName;
    iVar2 = strcmp((char *)__s1,"cat3");
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = strcmp((char *)__s1,"cat4");
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = strcmp((char *)__s1,"zero1");
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = strcmp((char *)__s1,"la1fin1");
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = strcmp((char *)__s1,"bcrash1");
    if (iVar2 == 0) {
      return false;
    }
  }
  pCVar3 = CPad::GetPad(0);
                    /* Begin: inline bool ButtonCrossJustDown(CPad * this) */
  if (((pCVar3->NewState).ButtonCross == 0) || ((pCVar3->OldState).ButtonCross != 0)) {
    CPad::GetPad(0);
                    /* Begin: inline bool GetReturnJustDown(CPad * this) */
    iVar2 = LIB_KeyboardPressed(KK_ENTER);
    if (iVar2 == 0) {
      CPad::GetPad(0);
                    /* Begin: inline bool GetKeyJustDown(CPad * this, char key)
                       Unresolved local var: OSKeyboardKey osKey@[???] */
      key = RsKeyToOSWKey(0x20);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline bool8 GetLeftMouseButtonJustDown(CPad * this) */
      if (((key == KK_MAX) || (iVar2 = LIB_KeyboardPressed(key), iVar2 == 0)) &&
         ((CTouchInterface::m_pWidgets[0x29] != (CWidget *)0x0 ||
          ((CPad::GetPad(0), CPad::NewMouseControllerState.m_bLeftButton == '\0' ||
           (CPad::OldMouseControllerState.m_bLeftButton != '\0')))))) {
        bVar1 = CTouchInterface::IsReleased(WIDGET_SKIP_CUTSCENE,(CVector2D *)0x0,3);
        return bVar1;
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569fa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x569fa0` | **CBRANCH** | `` | `(ram, 0x56a00c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x569fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x569fb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100000f2, 8), (unique, 0x10000092, 8)` | Direct function call |
| 4 | `0x569fb4` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x569fb4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x569fb4` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x569fb4` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x569fb4` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x84853c, 8)` | Direct copy/assignment of a value |
| 9 | `0x569fb4` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x569fb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x569fb8` | **CBRANCH** | `` | `(ram, 0x56a03c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x569fc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100000fa, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 13 | `0x569fc8` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x569fc8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x569fc8` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x569fc8` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x569fc8` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x848541, 8)` | Direct copy/assignment of a value |
| 18 | `0x569fc8` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x569fcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x569fcc` | **CBRANCH** | `` | `(ram, 0x56a03c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x569fdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000102, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 22 | `0x569fdc` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x569fdc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x569fdc` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x569fdc` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x569fdc` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x848546, 8)` | Direct copy/assignment of a value |
| 27 | `0x569fdc` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x569fe0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x569fe0` | **CBRANCH** | `` | `(ram, 0x56a03c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x569ff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000010a, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 31 | `0x569ff0` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x569ff0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x569ff0` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x569ff0` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x569ff0` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x84854c, 8)` | Direct copy/assignment of a value |
| 36 | `0x569ff0` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x569ff4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x569ff4` | **CBRANCH** | `` | `(ram, 0x56a03c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x56a004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000112, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 40 | `0x56a004` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x56a004` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x56a004` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x56a004` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x56a004` | **COPY** | `(unique, 0x100000b2, 8)` | `(const, 0x848554, 8)` | Direct copy/assignment of a value |
| 45 | `0x56a004` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x56a008` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x56a008` | **CBRANCH** | `` | `(ram, 0x56a03c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x56a00c` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x56a00c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x56a00c` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x56a00c` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x56a010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 53 | `0x56a010` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x56a010` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x56a010` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x56a010` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x56a014` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x56a014` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x56a014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56a018` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 61 | `0x56a018` | **CBRANCH** | `` | `(ram, 0x56a024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x56a01c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x56a01c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x56a01c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56a020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 66 | `0x56a020` | **CBRANCH** | `` | `(ram, 0x56a038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x56a028` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 68 | `0x56a028` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x56a028` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x56a028` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x56a028` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x56a030` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x35, 4)` | Direct function call |
| 73 | `0x56a030` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x56a030` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56a030` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x56a030` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56a034` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x56a034` | **CBRANCH** | `` | `(ram, 0x56a048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x56a038` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x56a038` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x56a038` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x56a038` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x56a03c` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 84 | `0x56a03c` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 85 | `0x56a03c` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 86 | `0x56a03c` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 87 | `0x56a044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x56a044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x56a044` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 90 | `0x56a044` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 91 | `0x56a044` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 92 | `0x56a044` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 93 | `0x56a044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x56a044` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 95 | `0x56a044` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 96 | `0x56a044` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 97 | `0x56a044` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 98 | `0x56a044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 99 | `0x56a044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x56a044` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 101 | `0x56a044` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 102 | `0x56a044` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 103 | `0x56a044` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 104 | `0x56a044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x56a044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x56a044` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 107 | `0x56a044` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 108 | `0x56a044` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 109 | `0x56a044` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 110 | `0x56a044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 111 | `0x56a044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x56a044` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 113 | `0x56a044` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 114 | `0x56a044` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 115 | `0x56a044` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 116 | `0x56a044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x56a044` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x56a044` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 119 | `0x56a044` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 120 | `0x56a044` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 121 | `0x56a044` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 122 | `0x56a044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x56a048` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 124 | `0x56a048` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x56a048` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x56a048` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x56a048` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x56a050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (const, 0x20, 4)` | Direct function call |
| 129 | `0x56a050` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x56a050` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x56a050` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x56a050` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x56a054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 134 | `0x56a058` | **CBRANCH** | `` | `(ram, 0x56a064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x56a05c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (register, 0x4000, 4)` | Direct function call |
| 136 | `0x56a05c` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x56a05c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x56a05c` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x56a05c` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x56a060` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x56a060` | **CBRANCH** | `` | `(ram, 0x56a038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x56a064` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x56a064` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x56a064` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x56a064` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x56a070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2158, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x56a070` | **CBRANCH** | `` | `(ram, 0x56a08c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x56a074` | **MULTIEQUAL** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x56a074` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x56a074` | **MULTIEQUAL** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x56a074` | **MULTIEQUAL** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x56a088` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x29, 4), (const, 0x0, 8), (const, 0x3, 4)` | Direct function call |
| 153 | `0x56a088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 154 | `0x56a088` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 155 | `0x56a088` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x56a088` | **COPY** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8)` | Direct copy/assignment of a value |
| 157 | `0x56a088` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x56a088` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 159 | `0x56a088` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x56a088` | **COPY** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1)` | Direct copy/assignment of a value |
| 161 | `0x56a088` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x56a088` | **COPY** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1)` | Direct copy/assignment of a value |
| 163 | `0x56a090` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 164 | `0x56a090` | **INDIRECT** | `(ram, 0x9d2158, 8)` | `(ram, 0x9d2158, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x56a090` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x56a090` | **INDIRECT** | `(ram, 0xcc29b8, 1)` | `(ram, 0xcc29b8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x56a090` | **INDIRECT** | `(ram, 0xcc29cc, 1)` | `(ram, 0xcc29cc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x56a0a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x56a0a0` | **CBRANCH** | `` | `(ram, 0x56a074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x56a0b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc29cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x56a0b0` | **CBRANCH** | `` | `(ram, 0x56a038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s1 | (unique, 0x23700, 8) | ? | — | 730 | 796 | 66 |
| iVar2 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 115 | 116 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 147 | 148 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 171 | 428 | 257 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 98 | 733 | 635 |
| key | (register, 0x4000, 4) | ? | — | 134 | 147 | 13 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 366 | Edges: 365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569f88 | — |
| block_1 | BlockNode | B1 | 0x569fa4 | — |
| block_2 | BlockNode | B2 | 0x56a03c | — |
| block_3 | BlockNode | B3 | 0x569fbc | — |
| block_4 | BlockNode | B4 | 0x56a03c | — |
| block_5 | BlockNode | B5 | 0x569fd0 | — |
| block_6 | BlockNode | B6 | 0x56a03c | — |
| block_7 | BlockNode | B7 | 0x569fe4 | — |
| block_8 | BlockNode | B8 | 0x56a03c | — |
| block_9 | BlockNode | B9 | 0x569ff8 | — |
| block_10 | BlockNode | B10 | 0x56a03c | — |
| block_11 | BlockNode | B11 | 0x56a00c | — |
| block_12 | BlockNode | B12 | 0x56a01c | — |
| block_13 | BlockNode | B13 | 0x56a024 | — |
| block_14 | BlockNode | B14 | 0x56a048 | — |
| block_15 | BlockNode | B15 | 0x56a05c | — |
| block_16 | BlockNode | B16 | 0x56a064 | — |
| block_17 | BlockNode | B17 | 0x56a08c | — |
| block_18 | BlockNode | B18 | 0x56a0a4 | — |
| block_19 | BlockNode | B19 | 0x56a074 | — |
| block_20 | BlockNode | B20 | 0x56a038 | — |
| stmt_0 | StmtNode | assignment | 0x569fa0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x569fa0 | 1 |
| expr_3 | ExprNode | None (ram, 0x56a00c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x569fa4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x569fb4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100000f2, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x569fb4 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x569fb4 | 5 |
| expr_11 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x569fb4 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x569fb4 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x569fb4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 8) (const, 0x84853c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x569fb4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x569fb8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x569fb8 | 11 |
| expr_23 | ExprNode | None (ram, 0x56a03c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x569fc8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100000fa, 8), (unique, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x569fc8 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x569fc8 | 14 |
| expr_29 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x569fc8 | 15 |
| expr_31 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x569fc8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x569fc8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009a, 8) (const, 0x848541, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x569fc8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x569fcc | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x569fcc | 20 |
| expr_41 | ExprNode | None (ram, 0x56a03c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x569fdc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000102, 8), (unique, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x569fdc | 22 |
| expr_45 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x569fdc | 23 |
| expr_47 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x569fdc | 24 |
| expr_49 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x569fdc | 25 |
| expr_51 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x569fdc | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (const, 0x848546, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x569fdc | 27 |
| expr_55 | ExprNode | (unique, 0x10000102, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x569fe0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x569fe0 | 29 |
| expr_59 | ExprNode | None (ram, 0x56a03c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x569ff0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x1000010a, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x569ff0 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x569ff0 | 32 |
| expr_65 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x569ff0 | 33 |
| expr_67 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x569ff0 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x569ff0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000aa, 8) (const, 0x84854c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x569ff0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x569ff4 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x569ff4 | 38 |
| expr_77 | ExprNode | None (ram, 0x56a03c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x56a004 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000112, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x56a004 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56a004 | 41 |
| expr_83 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56a004 | 42 |
| expr_85 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56a004 | 43 |
| expr_87 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x56a004 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b2, 8) (const, 0x848554, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56a004 | 45 |
| expr_91 | ExprNode | (unique, 0x10000112, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56a008 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x56a008 | 47 |
| expr_95 | ExprNode | None (ram, 0x56a03c, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x56a00c | 48 |
| expr_97 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56a00c | 49 |
| expr_99 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56a00c | 50 |
| expr_101 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x56a00c | 51 |
| expr_103 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_104 | StmtNode | call | 0x56a010 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56a010 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x56a010 | 54 |
| expr_109 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56a010 | 55 |
| expr_111 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56a010 | 56 |
| expr_113 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | load | 0x56a014 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x56a014 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56a014 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c2, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56a018 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x56a018 | 61 |
| expr_123 | ExprNode | None (ram, 0x56a024, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x56a01c | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x56a01c | 63 |
| expr_127 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56a01c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d2, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x56a020 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x56a020 | 66 |
| expr_133 | ExprNode | None (ram, 0x56a038, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x56a028 | 67 |
| expr_135 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56a028 | 68 |
| expr_137 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x70, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56a028 | 69 |
| expr_139 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x70, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56a028 | 70 |
| expr_141 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x70, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56a028 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x70, 4) | — | — |
| stmt_144 | StmtNode | call | 0x56a030 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x35, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56a030 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56a030 | 74 |
| expr_149 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56a030 | 75 |
| expr_151 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56a030 | 76 |
| expr_153 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56a034 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x56a034 | 78 |
| expr_157 | ExprNode | None (ram, 0x56a048, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x56a038 | 79 |
| expr_159 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x56a038 | 80 |
| expr_161 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x56a038 | 81 |
| expr_163 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)... | — | — |
| stmt_164 | StmtNode | assignment | 0x56a038 | 82 |
| expr_165 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)... | — | — |
| stmt_166 | StmtNode | assignment | 0x56a03c | 83 |
| expr_167 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56a03c | 84 |
| expr_169 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x56a03c | 85 |
| expr_171 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x56a03c | 86 |
| expr_173 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_174 | StmtNode | return | 0x56a044 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x56a044 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x56a044 | 89 |
| expr_179 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56a044 | 90 |
| expr_181 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56a044 | 91 |
| expr_183 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x56a044 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x56a044 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x56a044 | 94 |
| expr_189 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56a044 | 95 |
| expr_191 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x56a044 | 96 |
| expr_193 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x56a044 | 97 |
| expr_195 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_196 | StmtNode | return | 0x56a044 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x56a044 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x56a044 | 100 |
| expr_201 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x56a044 | 101 |
| expr_203 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x56a044 | 102 |
| expr_205 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x56a044 | 103 |
| expr_207 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_208 | StmtNode | return | 0x56a044 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x56a044 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x56a044 | 106 |
| expr_213 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x56a044 | 107 |
| expr_215 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56a044 | 108 |
| expr_217 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x56a044 | 109 |
| expr_219 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_220 | StmtNode | return | 0x56a044 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x56a044 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x56a044 | 112 |
| expr_225 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56a044 | 113 |
| expr_227 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x56a044 | 114 |
| expr_229 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x56a044 | 115 |
| expr_231 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_232 | StmtNode | return | 0x56a044 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x56a044 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x56a044 | 118 |
| expr_237 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56a044 | 119 |
| expr_239 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56a044 | 120 |
| expr_241 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x56a044 | 121 |
| expr_243 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_244 | StmtNode | return | 0x56a044 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | call | 0x56a048 | 123 |
| expr_247 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x56a048 | 124 |
| expr_249 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x83, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x56a048 | 125 |
| expr_251 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x83, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56a048 | 126 |
| expr_253 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x83, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56a048 | 127 |
| expr_255 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x83, 4) | — | — |
| stmt_256 | StmtNode | call | 0x56a050 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (const, 0x20, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x56a050 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x86, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x56a050 | 130 |
| expr_261 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x86, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x56a050 | 131 |
| expr_263 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x86, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x56a050 | 132 |
| expr_265 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x86, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x56a054 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x56a058 | 134 |
| expr_269 | ExprNode | None (ram, 0x56a064, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x56a05c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x56a05c | 136 |
| expr_273 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0x93, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x56a05c | 137 |
| expr_275 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x93, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x56a05c | 138 |
| expr_277 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0x93, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x56a05c | 139 |
| expr_279 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0x93, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x56a060 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x56a060 | 141 |
| expr_283 | ExprNode | None (ram, 0x56a038, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x56a064 | 142 |
| expr_285 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56a064 | 143 |
| expr_287 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x56a064 | 144 |
| expr_289 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x56a064 | 145 |
| expr_291 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x56a070 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2158, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x56a070 | 147 |
| expr_295 | ExprNode | None (ram, 0x56a08c, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x56a074 | 148 |
| expr_297 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x56a074 | 149 |
| expr_299 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56a074 | 150 |
| expr_301 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x56a074 | 151 |
| expr_303 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | — | — |
| stmt_304 | StmtNode | call | 0x56a088 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x29, 4), (const, 0x0, 8), ... | — | — |
| stmt_306 | StmtNode | return | 0x56a088 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x56a088 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x56a088 | 155 |
| expr_311 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0xab, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x56a088 | 156 |
| expr_313 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x56a088 | 157 |
| expr_315 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xab, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x56a088 | 158 |
| expr_317 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x56a088 | 159 |
| expr_319 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xab, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x56a088 | 160 |
| expr_321 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x56a088 | 161 |
| expr_323 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xab, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56a088 | 162 |
| expr_325 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1) | — | — |
| stmt_326 | StmtNode | call | 0x56a090 | 163 |
| expr_327 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x56a090 | 164 |
| expr_329 | ExprNode | (ram, 0x9d2158, 8) (ram, 0x9d2158, 8), (const, 0xb0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x56a090 | 165 |
| expr_331 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xb0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x56a090 | 166 |
| expr_333 | ExprNode | (ram, 0xcc29b8, 1) (ram, 0xcc29b8, 1), (const, 0xb0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x56a090 | 167 |
| expr_335 | ExprNode | (ram, 0xcc29cc, 1) (ram, 0xcc29cc, 1), (const, 0xb0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x56a0a0 | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29b8, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x56a0a0 | 169 |
| expr_339 | ExprNode | None (ram, 0x56a074, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x56a0b0 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc29cc, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x56a0b0 | 171 |
| expr_343 | ExprNode | None (ram, 0x56a038, 1), (unique, 0x31500, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569fa0 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 1 | 0x569fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x56a00c, 1) |  | (ram, 0x56a00c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x569fa4 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 3 | 0x569fb4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100000f2, 8), (unique, 0x10000092, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100000f2, 8), (unique, 0x10000092, 8) | inferred |
| 4 | 0x569fb4 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x28, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x28, 4) | inferred |
| 5 | 0x569fb4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x28, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x28, 4) | inferred |
| 6 | 0x569fb4 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x28, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x28, 4) | inferred |
| 7 | 0x569fb4 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x28, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x28, 4) | inferred |
| 8 | 0x569fb4 | (unique, 0x10000092, 8) = copy((const, 0x84853c, 8)) | (unique, 0x10000092, 8) | (const, 0x84853c, 8) | inferred |
| 9 | 0x569fb4 | (unique, 0x100000f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f2, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x569fb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x569fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x56a03c, 1) |  | (ram, 0x56a03c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x569fc8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100000fa, 8), (unique, 0x1000009a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100000fa, 8), (unique, 0x1000009a, 8) | inferred |
| 13 | 0x569fc8 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x35, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x35, 4) | inferred |
| 14 | 0x569fc8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x35, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x35, 4) | inferred |
| 15 | 0x569fc8 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x35, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x35, 4) | inferred |
| 16 | 0x569fc8 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x35, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x35, 4) | inferred |
| 17 | 0x569fc8 | (unique, 0x1000009a, 8) = copy((const, 0x848541, 8)) | (unique, 0x1000009a, 8) | (const, 0x848541, 8) | inferred |
| 18 | 0x569fc8 | (unique, 0x100000fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x569fcc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x569fcc | if ((unique, 0x31500, 1)) goto (ram, 0x56a03c, 1) |  | (ram, 0x56a03c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x569fdc | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000102, 8), (unique, 0x100000a2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000102, 8), (unique, 0x100000a2, 8) | inferred |
| 22 | 0x569fdc | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x42, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x42, 4) | inferred |
| 23 | 0x569fdc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x42, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x42, 4) | inferred |
| 24 | 0x569fdc | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x42, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x42, 4) | inferred |
| 25 | 0x569fdc | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x42, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x42, 4) | inferred |
| 26 | 0x569fdc | (unique, 0x100000a2, 8) = copy((const, 0x848546, 8)) | (unique, 0x100000a2, 8) | (const, 0x848546, 8) | inferred |
| 27 | 0x569fdc | (unique, 0x10000102, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000102, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x569fe0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x569fe0 | if ((unique, 0x31500, 1)) goto (ram, 0x56a03c, 1) |  | (ram, 0x56a03c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x569ff0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x1000010a, 8), (unique, 0x100000aa, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x1000010a, 8), (unique, 0x100000aa, 8) | inferred |
| 31 | 0x569ff0 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x4f, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x569ff0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4f, 4) | inferred |
| 33 | 0x569ff0 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x4f, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x4f, 4) | inferred |
| 34 | 0x569ff0 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x4f, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x4f, 4) | inferred |
| 35 | 0x569ff0 | (unique, 0x100000aa, 8) = copy((const, 0x84854c, 8)) | (unique, 0x100000aa, 8) | (const, 0x84854c, 8) | inferred |
| 36 | 0x569ff0 | (unique, 0x1000010a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010a, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x569ff4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x569ff4 | if ((unique, 0x31500, 1)) goto (ram, 0x56a03c, 1) |  | (ram, 0x56a03c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x56a004 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000112, 8), (unique, 0x100000b2, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000112, 8), (unique, 0x100000b2, 8) | inferred |
| 40 | 0x56a004 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x5c, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x5c, 4) | inferred |
| 41 | 0x56a004 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x5c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x5c, 4) | inferred |
| 42 | 0x56a004 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x5c, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x5c, 4) | inferred |
| 43 | 0x56a004 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x5c, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x56a004 | (unique, 0x100000b2, 8) = copy((const, 0x848554, 8)) | (unique, 0x100000b2, 8) | (const, 0x848554, 8) | inferred |
| 45 | 0x56a004 | (unique, 0x10000112, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000112, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x56a008 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x56a008 | if ((unique, 0x31500, 1)) goto (ram, 0x56a03c, 1) |  | (ram, 0x56a03c, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x56a00c | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 49 | 0x56a00c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 50 | 0x56a00c | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 51 | 0x56a00c | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 52 | 0x56a010 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 53 | 0x56a010 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x62, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x62, 4) | inferred |
| 54 | 0x56a010 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x62, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x62, 4) | inferred |
| 55 | 0x56a010 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x62, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x62, 4) | inferred |
| 56 | 0x56a010 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x62, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x62, 4) | inferred |
| 57 | 0x56a014 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x56a014 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x56a014 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c2, 8), (const, 0x20, 8) | inferred |
| 60 | 0x56a018 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 61 | 0x56a018 | if ((unique, 0x31500, 1)) goto (ram, 0x56a024, 1) |  | (ram, 0x56a024, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x56a01c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x56a01c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 64 | 0x56a01c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d2, 8), (const, 0x20, 8) | inferred |
| 65 | 0x56a020 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 66 | 0x56a020 | if ((unique, 0x31500, 1)) goto (ram, 0x56a038, 1) |  | (ram, 0x56a038, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x56a028 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 68 | 0x56a028 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x70, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x70, 4) | inferred |
| 69 | 0x56a028 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x70, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x70, 4) | inferred |
| 70 | 0x56a028 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x70, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x70, 4) | inferred |
| 71 | 0x56a028 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x70, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x70, 4) | inferred |
| 72 | 0x56a030 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x35, 4) | inferred |
| 73 | 0x56a030 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x73, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x73, 4) | inferred |
| 74 | 0x56a030 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x73, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x73, 4) | inferred |
| 75 | 0x56a030 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x73, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x73, 4) | inferred |
| 76 | 0x56a030 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x73, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x73, 4) | inferred |
| 77 | 0x56a034 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x56a034 | if ((unique, 0x31500, 1)) goto (ram, 0x56a048, 1) |  | (ram, 0x56a048, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x56a038 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0... | inferred |
| 80 | 0x56a038 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 81 | 0x56a038 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0... | inferred |
| 82 | 0x56a038 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0... | inferred |
| 83 | 0x56a03c | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 84 | 0x56a03c | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 85 | 0x56a03c | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 86 | 0x56a03c | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 87 | 0x56a044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x56a044 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x56a044 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 90 | 0x56a044 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 91 | 0x56a044 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 92 | 0x56a044 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 93 | 0x56a044 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x56a044 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 95 | 0x56a044 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 96 | 0x56a044 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 97 | 0x56a044 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 98 | 0x56a044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 99 | 0x56a044 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x56a044 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 101 | 0x56a044 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 102 | 0x56a044 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 103 | 0x56a044 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 104 | 0x56a044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x56a044 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x56a044 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 107 | 0x56a044 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 108 | 0x56a044 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 109 | 0x56a044 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 110 | 0x56a044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 111 | 0x56a044 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x56a044 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 113 | 0x56a044 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 114 | 0x56a044 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 115 | 0x56a044 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 116 | 0x56a044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x56a044 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x56a044 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 119 | 0x56a044 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 120 | 0x56a044 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 121 | 0x56a044 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 122 | 0x56a044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x56a048 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 124 | 0x56a048 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x83, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x83, 4) | inferred |
| 125 | 0x56a048 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x83, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x83, 4) | inferred |
| 126 | 0x56a048 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x83, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x83, 4) | inferred |
| 127 | 0x56a048 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x83, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x83, 4) | inferred |
| 128 | 0x56a050 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((const, 0x20, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (const, 0x20, 4) | inferred |
| 129 | 0x56a050 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x86, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x86, 4) | inferred |
| 130 | 0x56a050 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x86, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x86, 4) | inferred |
| 131 | 0x56a050 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x86, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x86, 4) | inferred |
| 132 | 0x56a050 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x86, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x86, 4) | inferred |
| 133 | 0x56a054 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 134 | 0x56a058 | if ((register, 0x108, 1)) goto (ram, 0x56a064, 1) |  | (ram, 0x56a064, 1), (register, 0x108, 1) | inferred |
| 135 | 0x56a05c | (register, 0x4000, 4) = (ram, 0x319020, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (register, 0x4000, 4) | inferred |
| 136 | 0x56a05c | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0x93, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0x93, 4) | inferred |
| 137 | 0x56a05c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x93, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x93, 4) | inferred |
| 138 | 0x56a05c | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0x93, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0x93, 4) | inferred |
| 139 | 0x56a05c | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0x93, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0x93, 4) | inferred |
| 140 | 0x56a060 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 141 | 0x56a060 | if ((unique, 0x31300, 1)) goto (ram, 0x56a038, 1) |  | (ram, 0x56a038, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x56a064 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 143 | 0x56a064 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 144 | 0x56a064 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 145 | 0x56a064 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 146 | 0x56a070 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2158, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2158, 8), (const, 0x0, 8) | inferred |
| 147 | 0x56a070 | if ((unique, 0x31600, 1)) goto (ram, 0x56a08c, 1) |  | (ram, 0x56a08c, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x56a074 | (ram, 0x9d2158, 8) = phi((ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (ram, 0x9d2158, 8), (ram, 0x9d2158, 8) | inferred |
| 149 | 0x56a074 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 150 | 0x56a074 | (ram, 0xcc29b8, 1) = phi((ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1), (ram, 0xcc29b8, 1) | inferred |
| 151 | 0x56a074 | (ram, 0xcc29cc, 1) = phi((ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1), (ram, 0xcc29cc, 1) | inferred |
| 152 | 0x56a088 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x29, 4), (const, 0x0, 8), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x29, 4), (const, 0x0, 8), (const, 0x3, 4) | inferred |
| 153 | 0x56a088 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 154 | 0x56a088 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 155 | 0x56a088 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xab, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xab, 4) | inferred |
| 156 | 0x56a088 | (ram, 0x9d2158, 8) = copy((ram, 0x9d2158, 8)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8) | inferred |
| 157 | 0x56a088 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xab, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xab, 4) | inferred |
| 158 | 0x56a088 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 159 | 0x56a088 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xab, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xab, 4) | inferred |
| 160 | 0x56a088 | (ram, 0xcc29b8, 1) = copy((ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1) | inferred |
| 161 | 0x56a088 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xab, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xab, 4) | inferred |
| 162 | 0x56a088 | (ram, 0xcc29cc, 1) = copy((ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1) | inferred |
| 163 | 0x56a090 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 164 | 0x56a090 | (ram, 0x9d2158, 8) = indirect((ram, 0x9d2158, 8), (const, 0xb0, 4)) | (ram, 0x9d2158, 8) | (ram, 0x9d2158, 8), (const, 0xb0, 4) | inferred |
| 165 | 0x56a090 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb0, 4) | inferred |
| 166 | 0x56a090 | (ram, 0xcc29b8, 1) = indirect((ram, 0xcc29b8, 1), (const, 0xb0, 4)) | (ram, 0xcc29b8, 1) | (ram, 0xcc29b8, 1), (const, 0xb0, 4) | inferred |
| 167 | 0x56a090 | (ram, 0xcc29cc, 1) = indirect((ram, 0xcc29cc, 1), (const, 0xb0, 4)) | (ram, 0xcc29cc, 1) | (ram, 0xcc29cc, 1), (const, 0xb0, 4) | inferred |
| 168 | 0x56a0a0 | (unique, 0x31500, 1) = int_equal((ram, 0xcc29b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29b8, 1), (const, 0x0, 1) | inferred |
| 169 | 0x56a0a0 | if ((unique, 0x31500, 1)) goto (ram, 0x56a074, 1) |  | (ram, 0x56a074, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x56a0b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc29cc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc29cc, 1), (const, 0x0, 1) | inferred |
| 171 | 0x56a0b0 | if ((unique, 0x31500, 1)) goto (ram, 0x56a038, 1) |  | (ram, 0x56a038, 1), (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x569f88\n0x569fa0"]
    BB1["Block 1\n0x569fa4\n0x569fb8"]
    BB2["Block 2\n0x56a03c\n0x56a044"]
    BB3["Block 3\n0x569fbc\n0x569fcc"]
    BB4["Block 4\n0x56a03c\n0x56a044"]
    BB5["Block 5\n0x569fd0\n0x569fe0"]
    BB6["Block 6\n0x56a03c\n0x56a044"]
    BB7["Block 7\n0x569fe4\n0x569ff4"]
    BB8["Block 8\n0x56a03c\n0x56a044"]
    BB9["Block 9\n0x569ff8\n0x56a008"]
    BB10["Block 10\n0x56a03c\n0x56a044"]
    BB11["Block 11\n0x56a00c\n0x56a018"]
    BB12["Block 12\n0x56a01c\n0x56a020"]
    BB13["Block 13\n0x56a024\n0x56a034"]
    BB14["Block 14\n0x56a048\n0x56a058"]
    BB15["Block 15\n0x56a05c\n0x56a060"]
    BB16["Block 16\n0x56a064\n0x56a070"]
    BB17["Block 17\n0x56a08c\n0x56a0a0"]
    BB18["Block 18\n0x56a0a4\n0x56a0b0"]
    BB19["Block 19\n0x56a074\n0x56a088"]
    BB20["Block 20\n0x56a038\n0x56a044"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569f88 | 0x569fa0 | 0 | 2 |
| 1 | 0x569fa4 | 0x569fb8 | 1 | 2 |
| 2 | 0x56a03c | 0x56a044 | 1 | 0 |
| 3 | 0x569fbc | 0x569fcc | 1 | 2 |
| 4 | 0x56a03c | 0x56a044 | 1 | 0 |
| 5 | 0x569fd0 | 0x569fe0 | 1 | 2 |
| 6 | 0x56a03c | 0x56a044 | 1 | 0 |
| 7 | 0x569fe4 | 0x569ff4 | 1 | 2 |
| 8 | 0x56a03c | 0x56a044 | 1 | 0 |
| 9 | 0x569ff8 | 0x56a008 | 1 | 2 |
| 10 | 0x56a03c | 0x56a044 | 1 | 0 |
| 11 | 0x56a00c | 0x56a018 | 2 | 2 |
| 12 | 0x56a01c | 0x56a020 | 1 | 2 |
| 13 | 0x56a024 | 0x56a034 | 2 | 2 |
| 14 | 0x56a048 | 0x56a058 | 1 | 2 |
| 15 | 0x56a05c | 0x56a060 | 1 | 2 |
| 16 | 0x56a064 | 0x56a070 | 2 | 2 |
| 17 | 0x56a08c | 0x56a0a0 | 1 | 2 |
| 18 | 0x56a0a4 | 0x56a0b0 | 1 | 2 |
| 19 | 0x56a074 | 0x56a088 | 3 | 0 |
| 20 | 0x56a038 | 0x56a044 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x569f88\n0x569fa3"]
    BB1["Block 1\n0x569fa4\n0x569fbb"]
    BB2["Block 2\n0x569fbc\n0x569fcf"]
    BB3["Block 3\n0x569fd0\n0x569fe3"]
    BB4["Block 4\n0x569fe4\n0x569ff7"]
    BB5["Block 5\n0x569ff8\n0x56a00b"]
    BB6["Block 6\n0x56a00c\n0x56a01b"]
    BB7["Block 7\n0x56a01c\n0x56a023"]
    BB8["Block 8\n0x56a024\n0x56a037"]
    BB9["Block 9\n0x56a038\n0x56a03b"]
    BB10["Block 10\n0x56a03c\n0x56a047"]
    BB11["Block 11\n0x56a048\n0x56a05b"]
    BB12["Block 12\n0x56a05c\n0x56a063"]
    BB13["Block 13\n0x56a064\n0x56a073"]
    BB14["Block 14\n0x56a074\n0x56a08b"]
    BB15["Block 15\n0x56a08c\n0x56a0a3"]
    BB16["Block 16\n0x56a0a4\n0x56a0b3"]
    BB17["Block 17\n0x56a0b4\n0x56a0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569f88 | 0x569fa3 | 7 |
| 1 | 0x569fa4 | 0x569fbb | 6 |
| 2 | 0x569fbc | 0x569fcf | 5 |
| 3 | 0x569fd0 | 0x569fe3 | 5 |
| 4 | 0x569fe4 | 0x569ff7 | 5 |
| 5 | 0x569ff8 | 0x56a00b | 5 |
| 6 | 0x56a00c | 0x56a01b | 4 |
| 7 | 0x56a01c | 0x56a023 | 2 |
| 8 | 0x56a024 | 0x56a037 | 5 |
| 9 | 0x56a038 | 0x56a03b | 1 |
| 10 | 0x56a03c | 0x56a047 | 3 |
| 11 | 0x56a048 | 0x56a05b | 5 |
| 12 | 0x56a05c | 0x56a063 | 2 |
| 13 | 0x56a064 | 0x56a073 | 4 |
| 14 | 0x56a074 | 0x56a08b | 6 |
| 15 | 0x56a08c | 0x56a0a3 | 6 |
| 16 | 0x56a0a4 | 0x56a0b3 | 4 |
| 17 | 0x56a0b4 | 0x56a0b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 9 |
| 1 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 11 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |

## Call Graph

```mermaid
flowchart LR
    IsCutsceneSkipButtonBeingPressed["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed_caller["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed_caller --> IsCutsceneSkipButtonBeingPressed
    strcmp_callee["strcmp"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| strcmp_callee
    GetPad_callee["GetPad"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| GetPad_callee
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| LIB_KeyboardPressed_callee
    IsReleased_callee["IsReleased"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| IsReleased_callee
    GetPad_callee["GetPad"]
    IsCutsceneSkipButtonBeingPressed -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x327020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x569fb4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x569fc8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x569fdc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x569ff0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x56a004` | No | Yes | strcmp |
| `GetPad` | `CPad` | `0x32fa20` | `0x56a010` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x56a028` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x56a030` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x56a048` | No | Yes | GetPad |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x56a050` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x56a05c` | No | Yes | LIB_KeyboardPressed |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x56a088` | No | Yes | IsReleased |
| `GetPad` | `CPad` | `0x32fa20` | `0x56a090` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448c0` | — | — | DATA | No | Yes |
| `0x32702c` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876058` | — | — | INDIRECTION | No | Yes |
| `0x8c5f78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

